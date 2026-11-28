/*
 * XREFs of CharNextA @ 0x1800503F0
 * Callers:
 *     _StrCmpNA @ 0x18000306C (_StrCmpNA.c)
 *     StrStrIA @ 0x180050070 (StrStrIA.c)
 *     StrChrIA @ 0x180050160 (StrChrIA.c)
 *     StrRChrA @ 0x1800502C0 (StrRChrA.c)
 *     PathFindFileNameA @ 0x180050340 (PathFindFileNameA.c)
 *     StrStrA @ 0x1800511E0 (StrStrA.c)
 *     StrChrA_MB @ 0x1800512B0 (StrChrA_MB.c)
 *     StrCSpnA @ 0x1800BD4F0 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800BD560 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800BD8F0 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800BD950 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BD9E0 (StrRStrIA.c)
 *     StrSpnA @ 0x1800BDAA0 (StrSpnA.c)
 *     StrTrimA @ 0x1800BDDE0 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D25EC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800D2C40 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D2CC8 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800D30A0 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800D3910 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800D3B0C (StrSlash_0.c)
 *     PathAppendA @ 0x1800D3BD0 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800D3E30 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800D3F00 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180050270 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18008B0D4 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  int v2; // eax
  LPSTR result; // rax

  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v2 = CheckDBCSEnabledExt();
  else
    v2 = NlsMbCodePageTag;
  if ( v2 && IsDBCSLeadByte(*lpsz) )
    ++lpsz;
  result = (LPSTR)(lpsz + 1);
  if ( !*lpsz )
    return (LPSTR)lpsz;
  return result;
}
