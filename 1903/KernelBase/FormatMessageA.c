/*
 * XREFs of FormatMessageA @ 0x1800048C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BaseDllFormatMessage @ 0x1800361C4 (BaseDllFormatMessage.c)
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
  LPCVOID Buffer; // r12
  DWORD v10; // r14d
  WCHAR *Heap; // rbx
  va_list *v12; // rcx
  DWORD Length; // edi
  NTSTATUS v14; // eax
  unsigned __int64 v16; // rax
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  PCHAR v19; // rcx
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( (dwFlags & 0x400) == 0 )
  {
    Buffer = lpSource;
    goto LABEL_3;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( *((_BYTE *)lpSource + v16) );
  if ( v16 >= 0x7FFF )
  {
    v17 = -1073741811;
LABEL_24:
    v18 = (unsigned int)v17;
    goto LABEL_28;
  }
  RtlInitAnsiString(&DestinationString, (PCSZ)lpSource);
  v17 = RtlAnsiStringToUnicodeString(&SourceString, &DestinationString, 1u);
  if ( v17 < 0 )
    goto LABEL_24;
  Buffer = SourceString.Buffer;
LABEL_3:
  v10 = dwFlags & 0x100;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( nSize <= 0x7FFFFFFF )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSize);
      goto LABEL_6;
    }
    if ( Buffer != lpSource )
      RtlFreeUnicodeString(&SourceString);
    v18 = 3221225485LL;
LABEL_28:
    BaseSetLastNTError(v18);
    return 0;
  }
  Heap = (WCHAR *)lpBuffer;
LABEL_6:
  if ( Heap )
  {
    v12 = Arguments;
    LOBYTE(v12) = 1;
    Length = BaseDllFormatMessage(
               v12,
               dwFlags,
               Buffer,
               dwMessageId,
               dwLanguageId,
               Heap,
               nSize,
               Arguments,
               *(_QWORD *)&SourceString.Length);
  }
  else
  {
    BaseSetLastNTError(3221225495LL);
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
    v14 = -1073741811;
    if ( v10 )
    {
      Heap = *(WCHAR **)lpBuffer;
      *(_QWORD *)lpBuffer = 0LL;
    }
    goto LABEL_35;
  }
  if ( v10 )
  {
    Heap = *(WCHAR **)lpBuffer;
    SourceString.Buffer = *(PWCH *)lpBuffer;
    v14 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
    v19 = 0LL;
    if ( v14 >= 0 )
      v19 = DestinationString.Buffer;
    *(_QWORD *)lpBuffer = v19;
  }
  else
  {
    SourceString.Buffer = Heap;
    DestinationString.Buffer = lpBuffer;
    DestinationString.Length = 0;
    DestinationString.MaximumLength = nSize;
    v14 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    if ( v14 == -2147483643 )
      v14 = -1073741789;
  }
  if ( v14 < 0 )
  {
LABEL_35:
    BaseSetLastNTError((unsigned int)v14);
    Length = 0;
    goto LABEL_17;
  }
  Length = DestinationString.Length;
LABEL_17:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return Length;
}
