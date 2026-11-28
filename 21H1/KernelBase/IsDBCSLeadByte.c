/*
 * XREFs of IsDBCSLeadByte @ 0x18001B2C0
 * Callers:
 *     StrChrIA @ 0x18001B210 (StrChrIA.c)
 *     CharLowerA @ 0x18001B8E0 (CharLowerA.c)
 *     CharNextA @ 0x180043B40 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180043B84 (ChrCmpA_inline.c)
 *     CharUpperA @ 0x18006EDA0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006EDF0 (CharUpperBuffA.c)
 *     PathMatchSingleSpec @ 0x1800732F0 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x1800770C0 (PathGetDriveNumberA.c)
 *     CharPrevA @ 0x18007C030 (CharPrevA.c)
 *     CharLowerBuffA @ 0x18007F9A0 (CharLowerBuffA.c)
 *     VerpQueryValue16 @ 0x1800BE9FC (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800C07B0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800C0830 (IsCharUpperA.c)
 *     ChrCmpIA @ 0x1800C50B0 (ChrCmpIA.c)
 *     StrRChrIA @ 0x1800C55A0 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800C5630 (StrRStrIA.c)
 *     StrSpnA @ 0x1800C57C0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800D9510 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D97E4 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D9B60 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D9E30 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800DA030 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800DA210 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800DABF0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800DB0E0 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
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
