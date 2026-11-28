/*
 * XREFs of CharNextA @ 0x1800503B0
 * Callers:
 *     _StrCmpNA @ 0x18000306C (_StrCmpNA.c)
 *     StrStrIA @ 0x180050030 (StrStrIA.c)
 *     StrChrIA @ 0x180050120 (StrChrIA.c)
 *     StrRChrA @ 0x180050280 (StrRChrA.c)
 *     PathFindFileNameA @ 0x180050300 (PathFindFileNameA.c)
 *     StrStrA @ 0x1800510E0 (StrStrA.c)
 *     StrChrA_MB @ 0x1800511B0 (StrChrA_MB.c)
 *     StrCSpnA @ 0x1800BDA10 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800BDA80 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800BDE10 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800BDE70 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BDF00 (StrRStrIA.c)
 *     StrSpnA @ 0x1800BDFC0 (StrSpnA.c)
 *     StrTrimA @ 0x1800BE300 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D2B0C (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800D3160 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D31E8 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800D35C0 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800D3E30 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800D402C (StrSlash_0.c)
 *     PathAppendA @ 0x1800D40F0 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800D4350 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800D4420 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180050230 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18008A7F4 (IsMBToWCSExtPresent.c)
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
