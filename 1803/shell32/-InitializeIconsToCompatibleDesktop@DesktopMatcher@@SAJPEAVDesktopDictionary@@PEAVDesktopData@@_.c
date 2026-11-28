/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18000204C
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180002888 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1804DF408 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180001820 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x180003558 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000368C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180004BA0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x1804DAE24 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1804E0224 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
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
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-41h] BYREF
  DesktopDictionary *v17; // [rsp+30h] [rbp-39h] BYREF
  DesktopData *v18; // [rsp+38h] [rbp-31h]
  int v19; // [rsp+40h] [rbp-29h]
  int v20; // [rsp+44h] [rbp-25h]
  __int64 v21; // [rsp+48h] [rbp-21h]
  void *lpMem[2]; // [rsp+50h] [rbp-19h]
  __int64 v23; // [rsp+60h] [rbp-9h]
  bool v24; // [rsp+68h] [rbp-1h]
  char v25; // [rsp+69h] [rbp+0h]
  __int64 v26; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+4Fh]

  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  IconCount = DesktopData::GetIconCount(a2, &v16);
  v10 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)IconCount,
      v15);
    return v10;
  }
  v20 = 0;
  v23 = 0LL;
  v26 = 0LL;
  v17 = a1;
  v24 = v16 != 0;
  v18 = a2;
  v19 = 100;
  v21 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v25 = 1;
  matched = DesktopMatcher::CalculateDesktopMatchInformation(a1, (struct DesktopMatchInformation *)&v17);
  v10 = matched;
  if ( matched < 0 )
  {
    v14 = 274LL;
    goto LABEL_32;
  }
  if ( !v24 )
  {
    matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v17);
    v10 = matched;
    if ( matched < 0 )
    {
      v14 = 371LL;
      goto LABEL_32;
    }
LABEL_15:
    if ( a3 )
      DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v17);
    v10 = 0;
    goto LABEL_18;
  }
  v12 = v18;
  if ( DesktopData::IsLinked(v18) || *((_BYTE *)v12 + 92) )
    goto LABEL_15;
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService();
  if ( v19 > 2 )
  {
    LOBYTE(v15) = 0;
    matched = DesktopDictionary::IsDesktopLinkTarget(v17, v12, (bool *)&v15);
    v10 = matched;
    if ( matched < 0 )
    {
      v14 = 292LL;
      goto LABEL_32;
    }
    if ( (_BYTE)v15 )
    {
      if ( a6 )
        *a6 = 1;
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService();
      goto LABEL_15;
    }
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService();
    v19 = 5;
  }
  else
  {
    v19 = 7;
  }
  matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v17);
  v10 = matched;
  if ( matched >= 0 )
  {
    if ( a5 )
      *a5 = DesktopData::IsLinked(v18);
    goto LABEL_15;
  }
  v14 = 360LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)matched,
    v15);
LABEL_18:
  CZeroInitNew::operator delete(lpMem[1]);
  return v10;
}
