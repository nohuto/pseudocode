/*
 * XREFs of CharNextA @ 0x180043B40
 * Callers:
 *     StrStrIA @ 0x180043990 (StrStrIA.c)
 *     PathFindFileNameA @ 0x180043A20 (PathFindFileNameA.c)
 *     StrRChrA @ 0x180043AC0 (StrRChrA.c)
 *     StrStrA @ 0x180043C50 (StrStrA.c)
 *     StrChrA_MB @ 0x180043D20 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180045528 (_StrCmpNA.c)
 *     StrCSpnA @ 0x1800C5110 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800C5180 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800C5530 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800C55A0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800C5630 (StrRStrIA.c)
 *     StrSpnA @ 0x1800C57C0 (StrSpnA.c)
 *     StrTrimA @ 0x1800C5B00 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D976C (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800D9DA8 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D9E30 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800DA210 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800DAA80 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800DAC9C (StrSlash_0.c)
 *     PathAppendA @ 0x1800DAD60 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800DAFD0 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800DB0A0 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B2C0 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18008EEEC (IsMBToWCSExtPresent.c)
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
