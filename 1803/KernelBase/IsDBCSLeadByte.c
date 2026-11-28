/*
 * XREFs of IsDBCSLeadByte @ 0x18001B980
 * Callers:
 *     CharLowerA @ 0x1800115E0 (CharLowerA.c)
 *     StrChrIA @ 0x180019670 (StrChrIA.c)
 *     ChrCmpIA @ 0x1800196E0 (ChrCmpIA.c)
 *     IsShortName_U @ 0x18001B83C (IsShortName_U.c)
 *     CharNextA @ 0x18001C9C0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x18001CAE4 (ChrCmpA_inline.c)
 *     PathGetDriveNumberA @ 0x18001D480 (PathGetDriveNumberA.c)
 *     PathMatchSingleSpec @ 0x18001D718 (PathMatchSingleSpec.c)
 *     CharUpperA @ 0x18005FD60 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18005FDB0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18006FB60 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800714F0 (CharLowerBuffA.c)
 *     VerpQueryValue16 @ 0x1800A1984 (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800A33C0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800A3440 (IsCharUpperA.c)
 *     StrRChrIA @ 0x1800A8110 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800A81A0 (StrRStrIA.c)
 *     StrSpnA @ 0x1800A8260 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800BE250 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800BE520 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800BE8A4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800BEB60 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800BED40 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800BEF08 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800BF950 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800BFE00 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  BOOL v2; // ecx
  __int64 v3; // rdx
  int v4; // edx

  if ( gAnsiCodePage == 65001 )
    return 0;
  v2 = 0;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    return 0;
  }
  v3 = *(_QWORD *)(gpACPHashN + 48);
  if ( v3 )
    v4 = *(unsigned __int16 *)(v3 + 2LL * TestChar);
  else
    v4 = 0;
  LOBYTE(v2) = v4 != 0;
  return v2;
}
