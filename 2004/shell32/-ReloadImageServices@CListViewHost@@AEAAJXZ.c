/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800385A0
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180039020 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800784E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180031D88 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800386E4 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18003871C (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180038830 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007ADAC (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800CCC68 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800CCCD4 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267___ @ 0x18012733C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40___ @ 0x180127530 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40__.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  CListViewHost *v4; // rcx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 113) )
    return 2147942421LL;
  CListViewHost::_ReleaseImageServices(this);
  Object = IUnknown_QueryObject(
             *((struct IUnknown **)this + 113),
             &OID_ImageManager,
             &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
             (void **)this + 115);
  if ( Object < 0 )
  {
    v8 = 3965LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Object,
      v9);
    return (unsigned int)Object;
  }
  Object = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 115) + 144LL))(
             *((_QWORD *)this + 115),
             *((_QWORD *)this + 138),
             (char *)this + 928);
  if ( Object < 0 )
  {
    v8 = 3968LL;
    goto LABEL_16;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    Object = CListViewHost::PrepareImageManagersPerWorkArea(v4);
    if ( Object < 0 )
    {
      v8 = 3975LL;
      goto LABEL_16;
    }
    v5 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40___(this);
    Object = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE88,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        v9);
      v8 = 3977LL;
      goto LABEL_16;
    }
  }
  Object = CListViewHost::UpdateImagesPerWorkArea(this);
  if ( Object < 0 )
  {
    v8 = 3979LL;
    goto LABEL_16;
  }
  Object = CListViewHost::SetIconsOnlyPerWorkArea(this, (*((_DWORD *)this + 214) & 8) != 0);
  if ( Object < 0 )
  {
    v8 = 3980LL;
    goto LABEL_16;
  }
  Object = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( Object < 0 )
  {
    v8 = 3981LL;
    goto LABEL_16;
  }
  if ( (*((_BYTE *)this + 1000) & 0x20) == 0 )
    return 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetImpl'::`2'::impl,
    1u,
    3u);
  v6 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267___(this);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE65,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6,
    v9);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF90,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)v7,
    v10);
  return v7;
}
