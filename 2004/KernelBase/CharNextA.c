/*
 * XREFs of CharNextA @ 0x180044010
 * Callers:
 *     StrStrIA @ 0x180043E60 (StrStrIA.c)
 *     PathFindFileNameA @ 0x180043EF0 (PathFindFileNameA.c)
 *     StrRChrA @ 0x180043F90 (StrRChrA.c)
 *     StrStrA @ 0x180044120 (StrStrA.c)
 *     StrChrA_MB @ 0x1800441F0 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180045AD8 (_StrCmpNA.c)
 *     StrCSpnA @ 0x1800C5130 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800C51A0 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800C5550 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800C55C0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800C5650 (StrRStrIA.c)
 *     StrSpnA @ 0x1800C57E0 (StrSpnA.c)
 *     StrTrimA @ 0x1800C5B20 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D978C (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800D9DC8 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D9E50 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800DA230 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800DAAA0 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800DACBC (StrSlash_0.c)
 *     PathAppendA @ 0x1800DAD80 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800DAFF0 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800DB0C0 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B3B0 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18008F4DC (IsMBToWCSExtPresent.c)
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
