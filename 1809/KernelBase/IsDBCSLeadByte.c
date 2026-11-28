/*
 * XREFs of IsDBCSLeadByte @ 0x1800150D0
 * Callers:
 *     PathGetDriveNumberA @ 0x1800112A0 (PathGetDriveNumberA.c)
 *     StrChrIA @ 0x180014D20 (StrChrIA.c)
 *     ChrCmpIA @ 0x180014D90 (ChrCmpIA.c)
 *     IsShortName_U @ 0x180014F84 (IsShortName_U.c)
 *     CharNextA @ 0x1800151D0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180015214 (ChrCmpA_inline.c)
 *     PathMatchSingleSpec @ 0x180015BA0 (PathMatchSingleSpec.c)
 *     CharLowerA @ 0x180036BC0 (CharLowerA.c)
 *     CharUpperA @ 0x18006D710 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006D760 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007C9F0 (CharPrevA.c)
 *     CharLowerBuffA @ 0x180081B60 (CharLowerBuffA.c)
 *     VerpQueryValue16 @ 0x1800B8634 (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800BA400 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800BA480 (IsCharUpperA.c)
 *     StrRChrIA @ 0x1800BF270 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BF300 (StrRStrIA.c)
 *     StrSpnA @ 0x1800BF3C0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800D3680 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D3954 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D3CE8 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D3FB8 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800D41B0 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800D4390 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800D4D70 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800D5230 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  __int64 v2; // rcx

  if ( gAnsiCodePage == 65001 )
    return 0;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    return 0;
  }
  v2 = *(_QWORD *)(gpACPHashN + 48);
  if ( v2 )
    LODWORD(v2) = *(unsigned __int16 *)(v2 + 2LL * TestChar);
  return v2 != 0;
}
