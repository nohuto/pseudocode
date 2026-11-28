/*
 * XREFs of IsDBCSLeadByte @ 0x180050270
 * Callers:
 *     CharLowerA @ 0x18003BC90 (CharLowerA.c)
 *     PathMatchSingleSpec @ 0x18004FF40 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x180050100 (PathGetDriveNumberA.c)
 *     StrChrIA @ 0x180050160 (StrChrIA.c)
 *     ChrCmpIA @ 0x1800501D0 (ChrCmpIA.c)
 *     CharNextA @ 0x1800503F0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180050434 (ChrCmpA_inline.c)
 *     CharLowerBuffA @ 0x1800692F0 (CharLowerBuffA.c)
 *     CharUpperA @ 0x18006E9E0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006EA30 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007C230 (CharPrevA.c)
 *     VerpQueryValue16 @ 0x1800B69BC (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800B86A0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800B8720 (IsCharUpperA.c)
 *     StrRChrIA @ 0x1800BD950 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BD9E0 (StrRStrIA.c)
 *     StrSpnA @ 0x1800BDAA0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800D2390 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D2664 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D29F8 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D2CC8 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800D2EC0 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800D30A0 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800D3A80 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800D3F40 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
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
