/*
 * XREFs of BuildRootKeyName @ 0x1800096EC
 * Callers:
 *     RegLoadAppKeyW @ 0x1800094F0 (RegLoadAppKeyW.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BuildRootKeyName(PUNICODE_STRING Destination)
{
  GUID *p_Guid; // rbx
  __int64 v3; // rsi
  NTSTATUS result; // eax
  int v5; // ebx
  unsigned __int16 v6; // ax
  WCHAR *Heap; // rax
  ULONG Seed; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING GuidString; // [rsp+28h] [rbp-30h] BYREF
  GUID Guid; // [rsp+38h] [rbp-20h] BYREF

  p_Guid = &Guid;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v3 = 8LL;
  Seed = MEMORY[0x7FFE0014];
  do
  {
    LOWORD(p_Guid->Data1) = RtlRandomEx(&Seed);
    p_Guid = (GUID *)((char *)p_Guid + 2);
    --v3;
  }
  while ( v3 );
  result = RtlStringFromGUID(&Guid, &GuidString);
  v5 = result;
  if ( result >= 0 )
  {
    v6 = GuidString.Length + 26;
    Destination->MaximumLength = GuidString.Length + 26;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    Destination->Buffer = Heap;
    if ( Heap )
    {
      Destination->Length = 0;
      RtlAppendUnicodeToString(Destination, L"\\REGISTRY\\A\\");
      RtlAppendUnicodeStringToString(Destination, &GuidString);
    }
    else
    {
      v5 = -1073741670;
    }
    RtlFreeUnicodeString(&GuidString);
    return v5;
  }
  return result;
}
