/*
 * XREFs of CharLowerA @ 0x18001B8E0
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B2C0 (IsDBCSLeadByte.c)
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     CharLowerBuffA @ 0x18007F9A0 (CharLowerBuffA.c)
 *     IsMBToWCSExtPresent @ 0x18008EEEC (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharLowerA(LPSTR lpsz)
{
  int v1; // eax
  __int64 v3; // rax
  CHAR *MultiByteString; // [rsp+60h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+68h] [rbp+10h] BYREF

  MultiByteString = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( lpsz[v3] );
    CharLowerBuffA(lpsz, v3 + 1);
  }
  else
  {
    if ( (unsigned __int8)IsMBToWCSExtPresent() )
      v1 = CheckDBCSEnabledExt();
    else
      v1 = NlsMbCodePageTag;
    if ( (!v1 || !IsDBCSLeadByte((BYTE)MultiByteString))
      && RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&MultiByteString, 1u) >= 0 )
    {
      LCMapStringEx(0LL, 0x100u, &UnicodeString, 1, &UnicodeString, 1, 0LL, 0LL, 0LL);
      RtlUnicodeToMultiByteN((PCHAR)&MultiByteString, 1u, 0LL, &UnicodeString, 2u);
    }
  }
  return MultiByteString;
}
