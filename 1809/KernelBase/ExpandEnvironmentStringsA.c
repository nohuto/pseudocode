/*
 * XREFs of ExpandEnvironmentStringsA @ 0x180065C00
 * Callers:
 *     _ExpandRegString @ 0x18005D034 (_ExpandRegString.c)
 *     SHExpandEnvironmentStringsA @ 0x180090760 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsA(LPCSTR lpSrc, LPSTR lpDst, DWORD nSize)
{
  DWORD v3; // edi
  ULONG v6; // esi
  int inited; // ebx
  NTSTATUS v8; // eax
  DWORD v9; // edi
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Source; // [rsp+30h] [rbp-30h] BYREF
  _STRING v13; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+40h] BYREF

  v3 = 32765;
  if ( nSize <= 0x7FFD )
    v3 = nSize;
  if ( lpDst )
    *lpDst = 0;
  Source.Buffer = 0LL;
  *(_QWORD *)&Source.Length = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  v6 = 0;
  Destination.Buffer = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, lpSrc);
  if ( inited >= 0 )
  {
    inited = RtlAnsiStringToUnicodeString(&Source, &DestinationString, 1u);
    if ( inited >= 0 )
    {
      if ( v3 )
        LOWORD(v3) = v3 - 1;
      Destination.MaximumLength = 2 * v3;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   KernelBaseGlobalData,
                                   (unsigned __int16)(2 * v3));
      if ( !Destination.Buffer )
        goto LABEL_24;
      Length = 0;
      v8 = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
      inited = v8;
      if ( v8 >= 0 )
      {
        v9 = 65533;
        if ( nSize <= 0xFFFD )
          v9 = nSize;
        v6 = RtlxUnicodeStringToAnsiSize(&Destination);
        if ( v6 <= v9 )
        {
          v13.MaximumLength = v9;
          v13.Buffer = lpDst;
          inited = RtlUnicodeStringToAnsiString(&v13, &Destination, 0);
          if ( inited < 0 )
          {
            if ( lpDst )
              *lpDst = 0;
            v6 = 0;
          }
        }
        goto LABEL_15;
      }
      if ( v8 != -1073741789 )
        goto LABEL_15;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
      Destination.MaximumLength = Length;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   KernelBaseGlobalData,
                                   (unsigned __int16)Length);
      if ( !Destination.Buffer )
      {
LABEL_24:
        inited = -1073741801;
        goto LABEL_15;
      }
      inited = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
      if ( inited >= 0 )
        v6 = RtlxUnicodeStringToAnsiSize(&Destination) + 1;
    }
  }
LABEL_15:
  RtlFreeUnicodeString(&Source);
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( inited < 0 )
    BaseSetLastNTError(inited);
  return v6;
}
