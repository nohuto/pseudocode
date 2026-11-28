/*
 * XREFs of CharUpperA @ 0x18006D710
 * Callers:
 *     PathMatchSingleSpec_0 @ 0x1800D4390 (PathMatchSingleSpec_0.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x1800150D0 (IsDBCSLeadByte.c)
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     CharUpperBuffA @ 0x18006D760 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x18007CA50 (IS_DBCS_ENABLED.c)
 */

LPSTR __stdcall CharUpperA(LPSTR lpsz)
{
  __int64 v1; // rax
  CHAR *TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF

  TestChar = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( lpsz[v1] );
    CharUpperBuffA(lpsz, v1 + 1);
  }
  else if ( (!(unsigned int)IS_DBCS_ENABLED() || !IsDBCSLeadByte((BYTE)TestChar))
         && RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u) >= 0 )
  {
    LCMapStringW(0x400u, 0x200u, &UnicodeString, 1, &UnicodeString, 1);
    RtlUnicodeToMultiByteN((PCHAR)&TestChar, 1u, 0LL, &UnicodeString, 2u);
  }
  return TestChar;
}
