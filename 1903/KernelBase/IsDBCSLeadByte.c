/*
 * XREFs of IsDBCSLeadByte @ 0x180050230
 * Callers:
 *     CharLowerA @ 0x18003B820 (CharLowerA.c)
 *     PathMatchSingleSpec @ 0x18004FF00 (PathMatchSingleSpec.c)
 *     PathGetDriveNumberA @ 0x1800500C0 (PathGetDriveNumberA.c)
 *     StrChrIA @ 0x180050120 (StrChrIA.c)
 *     ChrCmpIA @ 0x180050190 (ChrCmpIA.c)
 *     CharNextA @ 0x1800503B0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x1800503F4 (ChrCmpA_inline.c)
 *     CharLowerBuffA @ 0x180068B30 (CharLowerBuffA.c)
 *     CharUpperA @ 0x18006E050 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18006E0A0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007B8D0 (CharPrevA.c)
 *     VerpQueryValue16 @ 0x1800B6EDC (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x1800B8BC0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800B8C40 (IsCharUpperA.c)
 *     StrRChrIA @ 0x1800BDE70 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800BDF00 (StrRStrIA.c)
 *     StrSpnA @ 0x1800BDFC0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800D28B0 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D2B84 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D2F18 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D31E8 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800D33E0 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathMatchSingleSpec_0 @ 0x1800D35C0 (PathMatchSingleSpec_0.c)
 *     SHTruncateString @ 0x1800D3FA0 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800D4460 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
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
