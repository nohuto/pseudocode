/*
 * XREFs of ExpandEnvironmentStringsA @ 0x18005C330
 * Callers:
 *     _ExpandRegString @ 0x1800554E8 (_ExpandRegString.c)
 *     SHExpandEnvironmentStringsA @ 0x18007D650 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsA(LPCSTR lpSrc, LPSTR lpDst, DWORD nSize)
{
  DWORD v3; // r15d
  DWORD v4; // esi
  unsigned __int64 v6; // rdi
  int inited; // ebx
  __int16 v8; // r15
  NTSTATUS v9; // eax
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Source; // [rsp+30h] [rbp-30h] BYREF
  _STRING v13; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+40h] BYREF

  v3 = nSize;
  v4 = nSize;
  if ( nSize > 0x7FFD )
    v3 = 32765;
  if ( lpDst )
    *lpDst = 0;
  *(_DWORD *)&Source.Length = 0;
  Source.Buffer = 0LL;
  LODWORD(v6) = 0;
  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, lpSrc);
  if ( inited >= 0 )
  {
    inited = RtlAnsiStringToUnicodeString(&Source, &DestinationString, 1u);
    if ( inited >= 0 )
    {
      if ( v3 )
        v8 = v3 - 1;
      else
        v8 = 0;
      Destination.MaximumLength = 2 * v8;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   KernelBaseGlobalData,
                                   (unsigned __int16)(2 * v8));
      if ( !Destination.Buffer )
        goto LABEL_29;
      Length = 0;
      v9 = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
      inited = v9;
      if ( v9 >= 0 )
      {
        if ( v4 > 0xFFFD )
          v4 = 65533;
        if ( NlsMbCodePageTag )
          LODWORD(v6) = RtlxUnicodeStringToAnsiSize(&Destination);
        else
          v6 = ((unsigned __int64)Destination.Length + 2) >> 1;
        if ( (unsigned int)v6 <= v4 )
        {
          v13.MaximumLength = v4;
          v13.Buffer = lpDst;
          inited = RtlUnicodeStringToAnsiString(&v13, &Destination, 0);
          if ( inited < 0 )
          {
            if ( lpDst )
              *lpDst = 0;
            LODWORD(v6) = 0;
          }
        }
        goto LABEL_17;
      }
      if ( v9 != -1073741789 )
        goto LABEL_17;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
      Destination.MaximumLength = Length;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   KernelBaseGlobalData,
                                   (unsigned __int16)Length);
      if ( !Destination.Buffer )
      {
LABEL_29:
        inited = -1073741801;
        goto LABEL_17;
      }
      inited = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
      if ( inited >= 0 )
      {
        if ( NlsMbCodePageTag )
          LODWORD(v6) = RtlxUnicodeStringToAnsiSize(&Destination);
        else
          v6 = ((unsigned __int64)Destination.Length + 2) >> 1;
        LODWORD(v6) = v6 + 1;
      }
    }
  }
LABEL_17:
  RtlFreeUnicodeString(&Source);
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( inited < 0 )
    BaseSetLastNTError(inited);
  return v6;
}
