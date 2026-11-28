/*
 * XREFs of IsDBCSLeadByte @ 0x18001B3B0
 * Callers:
 *     StrChrIA @ 0x18001B300 (StrChrIA.c)
 *     CharLowerA @ 0x18001B9F0 (CharLowerA.c)
 *     CharNextA @ 0x180044010 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180044054 (ChrCmpA_inline.c)
 *     CharUpperA @ 0x18006F360 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006F3B0 (CharUpperBuffA.c)
 *     PathMatchSingleSpec @ 0x1800738B0 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x1800776C0 (PathGetDriveNumberA.c)
 *     CharPrevA @ 0x18007C630 (CharPrevA.c)
 *     CharLowerBuffA @ 0x18007FF90 (CharLowerBuffA.c)
 *     VerpQueryValue16 @ 0x1800BEA1C (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800C07D0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800C0850 (IsCharUpperA.c)
 *     ChrCmpIA @ 0x1800C50D0 (ChrCmpIA.c)
 *     StrRChrIA @ 0x1800C55C0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800C5650 (StrRStrIA.c)
 *     StrSpnA @ 0x1800C57E0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800D9530 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D9804 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D9B80 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D9E50 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800DA050 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800DA230 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800DAC10 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800DB100 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  v1 = TestChar;
  if ( gAnsiCodePage == 65001 )
    return 0;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    return 0;
  }
  v2 = *(_QWORD *)(gpACPHashN + 48);
  if ( v2 )
    LODWORD(v2) = *(unsigned __int16 *)(v2 + 2 * v1);
  return v2 != 0;
}
