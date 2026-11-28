/*
 * XREFs of ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800417D8
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18004295C (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180041734 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180041850 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180583FE0 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180585AB4 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180585D24 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 */

__int64 __fastcall DesktopCopier::CopyDesktop(struct DesktopMatchInformation *a1)
{
  int v1; // eax
  int BaseDesktopIfNeeded; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 i; // rsi
  int v12; // eax
  unsigned int v13; // ebp
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)a1 + 4);
  if ( v1 >= 2 )
  {
    if ( v1 > 4 )
    {
      if ( v1 > 6 )
      {
        if ( v1 == 7 )
        {
          BaseDesktopIfNeeded = DesktopCopier::GenerateBaseDesktopIfNeeded(a1);
          if ( BaseDesktopIfNeeded >= 0 )
            return 0LL;
          v5 = 32LL;
          goto LABEL_22;
        }
        goto LABEL_23;
      }
      v6 = 0LL;
      if ( *((_QWORD *)a1 + 6) )
      {
        v7 = 0LL;
        while ( 1 )
        {
          v8 = DesktopCopier::ReLink(a1, (const struct MatchingWorkspaceMapping *)(v7 + *((_QWORD *)a1 + 5)));
          v9 = v8;
          if ( v8 < 0 )
            break;
          ++v6;
          v7 += 24LL;
          if ( v6 >= *((_QWORD *)a1 + 6) )
          {
            v1 = *((_DWORD *)a1 + 4);
            goto LABEL_13;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)v8,
          v14);
        return v9;
      }
LABEL_13:
      if ( v1 == 5 )
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v5 = 49LL;
      }
      else
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 4), *((const struct DesktopData **)a1 + 1), a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v5 = 53LL;
      }
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)BaseDesktopIfNeeded,
        v14);
      return (unsigned int)BaseDesktopIfNeeded;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
      0,
      0);
    if ( *((_DWORD *)a1 + 4) != 2 )
    {
      BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
      if ( BaseDesktopIfNeeded >= 0 )
        return 0LL;
      v5 = 27LL;
      goto LABEL_22;
    }
  }
LABEL_23:
  v10 = 0LL;
  if ( !*((_QWORD *)a1 + 6) )
    return 0LL;
  for ( i = 0LL; ; i += 24LL )
  {
    v12 = DesktopCopier::CopyLayout(a1, (const struct MatchingWorkspaceMapping *)(i + *((_QWORD *)a1 + 5)));
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( (unsigned __int64)++v10 >= *((_QWORD *)a1 + 6) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)v12,
    v14);
  return v13;
}
