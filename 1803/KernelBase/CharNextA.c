/*
 * XREFs of CharNextA @ 0x18001C9C0
 * Callers:
 *     _StrCmpNA @ 0x1800043E0 (_StrCmpNA.c)
 *     StrRChrA @ 0x180019010 (StrRChrA.c)
 *     StrChrIA @ 0x180019670 (StrChrIA.c)
 *     PathFindFileNameA @ 0x18001C910 (PathFindFileNameA.c)
 *     StrStrIA @ 0x18001DA50 (StrStrIA.c)
 *     StrStrA @ 0x18001ED60 (StrStrA.c)
 *     StrChrA_MB @ 0x18001EE30 (StrChrA_MB.c)
 *     StrCSpnA @ 0x1800A7C40 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800A7CB0 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800A80B0 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800A8110 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800A81A0 (StrRStrIA.c)
 *     StrSpnA @ 0x1800A8260 (StrSpnA.c)
 *     StrTrimA @ 0x1800A8560 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800BE4AC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800BEADC (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800BEB60 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800BEF08 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800BF7E0 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800BF9D8 (StrSlash_0.c)
 *     PathAppendA @ 0x1800BFA90 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800BFCF0 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800BFDC0 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18007B650 (IsMBToWCSExtPresent.c)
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
