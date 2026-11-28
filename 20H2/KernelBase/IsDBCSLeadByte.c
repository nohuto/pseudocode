/*
 * XREFs of IsDBCSLeadByte @ 0x18001CA20
 * Callers:
 *     StrChrIA @ 0x18001C970 (StrChrIA.c)
 *     CharLowerA @ 0x18001D060 (CharLowerA.c)
 *     CharNextA @ 0x180050820 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180050864 (ChrCmpA_inline.c)
 *     CharUpperA @ 0x1800757A0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800757F0 (CharUpperBuffA.c)
 *     PathMatchSingleSpec @ 0x18007A150 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x18007E790 (PathGetDriveNumberA.c)
 *     CharPrevA @ 0x180083BF0 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800874C0 (CharLowerBuffA.c)
 *     VerpQueryValue16 @ 0x1800DFC1C (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800E19D0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800E1A50 (IsCharUpperA.c)
 *     ChrCmpIA @ 0x1800E7330 (ChrCmpIA.c)
 *     StrRChrIA @ 0x1800E7820 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800E78B0 (StrRStrIA.c)
 *     StrSpnA @ 0x1800E7A40 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800FBE70 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800FC144 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800FC4C0 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800FC790 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800FC990 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800FCB70 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800FD550 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800FDA40 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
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
