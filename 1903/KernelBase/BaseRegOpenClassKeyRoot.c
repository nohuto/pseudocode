/*
 * XREFs of BaseRegOpenClassKeyRoot @ 0x18000CFF4
 * Callers:
 *     BaseRegMapClassRegistrationKey @ 0x18000CEC8 (BaseRegMapClassRegistrationKey.c)
 * Callees:
 *     BaseRegTranslateToUserClassKey @ 0x18000C810 (BaseRegTranslateToUserClassKey.c)
 *     Wow64NtOpenKey @ 0x18000D9D0 (Wow64NtOpenKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x18000DCEC (BaseRegTranslateToMachineClassKey.c)
 */

__int64 __fastcall BaseRegOpenClassKeyRoot(__int64 a1, __int64 a2, _UNICODE_STRING *a3, int a4)
{
  WCHAR *Heap; // rax
  WCHAR *v9; // rsi
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  USHORT v12; // bx
  int v13; // r14d
  __int16 v14; // ax
  WCHAR *v15; // r8
  __int16 v16; // cx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  USHORT v19; // [rsp+40h] [rbp-40h] BYREF
  PWCH Buffer; // [rsp+48h] [rbp-38h]
  int v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h]
  USHORT *v23; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+68h] [rbp-18h]
  __int128 v25; // [rsp+70h] [rbp-10h]
  USHORT v26; // [rsp+B0h] [rbp+30h] BYREF

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a3->MaximumLength);
  v9 = Heap;
  if ( !Heap )
    return 3221225626LL;
  SourceString.Buffer = Heap;
  SourceString.MaximumLength = a3->MaximumLength;
  if ( a4 )
    v10 = BaseRegTranslateToMachineClassKey(a1, &SourceString, &v26);
  else
    v10 = BaseRegTranslateToUserClassKey(a1, &SourceString, &v26);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v22 = 0LL;
    v12 = v26;
    Buffer = SourceString.Buffer;
    v23 = &v19;
    v19 = v26;
    v21 = 48;
    v24 = 64;
    v25 = 0LL;
    v13 = Wow64NtOpenKey(a2, 0x2000000LL, &v21);
    if ( v13 >= 0 )
    {
      v14 = SourceString.MaximumLength - v12;
      SourceString.MaximumLength -= v12;
      v15 = &SourceString.Buffer[(unsigned __int64)v12 >> 1];
      v16 = SourceString.Length - v12;
      SourceString.Buffer = v15;
      SourceString.Length -= v12;
      if ( *v15 == 92 )
      {
        SourceString.Length = v16 - 2;
        SourceString.MaximumLength = v14 - 2;
        SourceString.Buffer = v15 + 1;
      }
      RtlCopyUnicodeString(a3, &SourceString);
    }
    v11 = v13;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return v11;
}
