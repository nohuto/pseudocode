/*
 * XREFs of FormatMessageA @ 0x18006F930
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BaseDllFormatMessage @ 0x180037C80 (BaseDllFormatMessage.c)
 */

DWORD __stdcall FormatMessageA(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  WCHAR *Buffer; // r12
  DWORD v10; // r14d
  WCHAR *Heap; // rbx
  DWORD Length; // edi
  int v13; // eax
  PCHAR v14; // rcx
  unsigned __int64 v16; // rax
  NTSTATUS v17; // eax
  NTSTATUS v18; // ecx
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( (dwFlags & 0x400) == 0 )
  {
    Buffer = (WCHAR *)lpSource;
    goto LABEL_3;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( *((_BYTE *)lpSource + v16) );
  if ( v16 >= 0x7FFF )
  {
    v17 = -1073741811;
LABEL_29:
    v18 = v17;
LABEL_33:
    BaseSetLastNTError(v18);
    return 0;
  }
  RtlInitAnsiString(&DestinationString, (PCSZ)lpSource);
  v17 = RtlAnsiStringToUnicodeString(&SourceString, &DestinationString, 1u);
  if ( v17 < 0 )
    goto LABEL_29;
  Buffer = SourceString.Buffer;
LABEL_3:
  v10 = dwFlags & 0x100;
  if ( (dwFlags & 0x100) != 0 )
  {
    Heap = (WCHAR *)lpBuffer;
    goto LABEL_5;
  }
  if ( nSize > 0x7FFFFFFF )
  {
    if ( Buffer != lpSource )
      RtlFreeUnicodeString(&SourceString);
    v18 = -1073741811;
    goto LABEL_33;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSize);
LABEL_5:
  if ( Heap )
  {
    Length = BaseDllFormatMessage(1u, dwFlags, Buffer, dwMessageId, dwLanguageId, Heap, nSize, Arguments);
  }
  else
  {
    BaseSetLastNTError(-1073741801);
    Length = 0;
  }
  if ( Buffer != lpSource )
    RtlFreeUnicodeString(&SourceString);
  if ( !Length )
  {
    if ( v10 )
      Heap = 0LL;
    goto LABEL_17;
  }
  SourceString.Length = 2 * Length;
  SourceString.MaximumLength = 2 * Length + 2;
  if ( Length >= 0x7FFF )
  {
    v13 = -1073741811;
    if ( v10 )
    {
      Heap = *(WCHAR **)lpBuffer;
      *(_QWORD *)lpBuffer = 0LL;
    }
    goto LABEL_39;
  }
  if ( v10 )
  {
    Heap = *(WCHAR **)lpBuffer;
    SourceString.Buffer = *(PWCH *)lpBuffer;
    v13 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
    v14 = 0LL;
    if ( v13 >= 0 )
      v14 = DestinationString.Buffer;
    *(_QWORD *)lpBuffer = v14;
  }
  else
  {
    SourceString.Buffer = Heap;
    DestinationString.Buffer = lpBuffer;
    DestinationString.Length = 0;
    DestinationString.MaximumLength = nSize;
    v13 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    if ( v13 == -2147483643 )
      v13 = -1073741789;
  }
  if ( v13 < 0 )
  {
LABEL_39:
    BaseSetLastNTError(v13);
    Length = 0;
    goto LABEL_17;
  }
  Length = DestinationString.Length;
LABEL_17:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return Length;
}
