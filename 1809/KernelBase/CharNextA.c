/*
 * XREFs of CharNextA @ 0x1800151D0
 * Callers:
 *     _StrCmpNA @ 0x180004314 (_StrCmpNA.c)
 *     StrStrIA @ 0x180011380 (StrStrIA.c)
 *     StrRChrA @ 0x180014CA0 (StrRChrA.c)
 *     StrChrIA @ 0x180014D20 (StrChrIA.c)
 *     PathFindFileNameA @ 0x180015120 (PathFindFileNameA.c)
 *     StrStrA @ 0x180055B30 (StrStrA.c)
 *     StrChrA_MB @ 0x180055C00 (StrChrA_MB.c)
 *     StrCSpnA @ 0x1800BEE10 (StrCSpnA.c)
 *     StrCSpnIA @ 0x1800BEE80 (StrCSpnIA.c)
 *     StrPBrkA @ 0x1800BF210 (StrPBrkA.c)
 *     StrRChrIA @ 0x1800BF270 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BF300 (StrRStrIA.c)
 *     StrSpnA @ 0x1800BF3C0 (StrSpnA.c)
 *     StrTrimA @ 0x1800BF700 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D38DC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800D3F30 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D3FB8 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800D4390 (PathMatchSingleSpec_0.c)
 *     PathRemoveBlanksA @ 0x1800D4C00 (PathRemoveBlanksA.c)
 *     StrSlash_0 @ 0x1800D4DFC (StrSlash_0.c)
 *     PathAppendA @ 0x1800D4EC0 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800D5120 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800D51F0 (PathIsFileSpecA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x1800150D0 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x180089A34 (IsMBToWCSExtPresent.c)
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
