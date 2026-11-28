/*
 * XREFs of CharNextA @ 0x180050820
 * Callers:
 *     StrStrA @ 0x18004E8B0 (StrStrA.c)
 *     StrChrA_MB @ 0x18004E980 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180050538 (_StrCmpNA.c)
 *     StrStrIA @ 0x180050670 (StrStrIA.c)
 *     PathFindFileNameA @ 0x180050700 (PathFindFileNameA.c)
 *     StrRChrA @ 0x1800507A0 (StrRChrA.c)
 *     StrCSpnA @ 0x1800E7390 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800E7400 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800E77B0 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800E7820 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E78B0 (StrRStrIA.c)
 *     StrSpnA @ 0x1800E7A40 (StrSpnA.c)
 *     StrTrimA @ 0x1800E7D80 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800FC0CC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800FC708 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800FC790 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800FCB70 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800FD3E0 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800FD5FC (StrSlash_0.c)
 *     PathAppendA @ 0x1800FD6C0 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800FD930 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800FDA00 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001CA20 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x18009634C (IsMBToWCSExtPresent.c)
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
