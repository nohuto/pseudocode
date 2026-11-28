/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18007D4A8
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18007AB5C (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18007B4EC (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x18007B5BC (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18007B708 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18007B824 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18007F6A4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18007F6B8 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x1805573A0 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x18055A584 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 */

__int64 __fastcall DesktopMatcher::InitializeIconsToCompatibleDesktop(
        struct DesktopDictionary *a1,
        struct DesktopData *a2,
        char a3,
        const struct DesktopData *a4,
        bool *a5,
        bool *a6)
{
  int IconCount; // eax
  unsigned int v10; // ebx
  int matched; // eax
  DesktopData *v12; // rbx
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-41h] BYREF
  DesktopDictionary *v19; // [rsp+30h] [rbp-39h] BYREF
  DesktopData *v20; // [rsp+38h] [rbp-31h]
  int v21; // [rsp+40h] [rbp-29h]
  int v22; // [rsp+44h] [rbp-25h]
  __int64 v23; // [rsp+48h] [rbp-21h]
  void *lpMem[2]; // [rsp+50h] [rbp-19h]
  __int64 v25; // [rsp+60h] [rbp-9h]
  bool v26; // [rsp+68h] [rbp-1h]
  char v27; // [rsp+69h] [rbp+0h]
  __int64 v28; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+4Fh]

  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  IconCount = DesktopData::GetIconCount(a2, &v18);
  v10 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)IconCount);
    return v10;
  }
  v22 = 0;
  v25 = 0LL;
  v28 = 0LL;
  v19 = a1;
  v26 = v18 != 0;
  v20 = a2;
  v21 = 100;
  v23 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v27 = 1;
  matched = DesktopMatcher::CalculateDesktopMatchInformation(a1, (struct DesktopMatchInformation *)&v19);
  v10 = matched;
  if ( matched < 0 )
  {
    v15 = 274LL;
    goto LABEL_33;
  }
  if ( !v26 )
  {
    matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v19);
    v10 = matched;
    if ( matched < 0 )
    {
      v15 = 371LL;
      goto LABEL_33;
    }
LABEL_15:
    if ( a3 )
      DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v19);
    v10 = 0;
    goto LABEL_18;
  }
  v12 = v20;
  if ( DesktopData::IsLinked(v20) || *((_BYTE *)v12 + 92) )
    goto LABEL_15;
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v13);
  if ( v21 > 2 )
  {
    v17 = 0;
    matched = DesktopDictionary::IsDesktopLinkTarget(v19, v12, &v17);
    v10 = matched;
    if ( matched < 0 )
    {
      v15 = 292LL;
      goto LABEL_33;
    }
    if ( v17 )
    {
      if ( a6 )
        *a6 = 1;
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v16);
      goto LABEL_15;
    }
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v16);
    v21 = 5;
  }
  else
  {
    v21 = 7;
  }
  matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v19);
  v10 = matched;
  if ( matched >= 0 )
  {
    if ( a5 )
      *a5 = DesktopData::IsLinked(v20);
    goto LABEL_15;
  }
  v15 = 360LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)matched);
LABEL_18:
  if ( lpMem[1] )
    CZeroInitNew::operator delete(lpMem[1]);
  return v10;
}
