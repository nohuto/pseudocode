/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18039F438
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800814E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18039FF70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180081D04 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D2E40 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDe.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a___ @ 0x180398C4C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___ @ 0x180398DFC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb__.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039EFE8 (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039F60C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x18039FD7C (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1803A1858 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1803A58B4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  __int64 v4; // rdx
  CListViewHost *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CListViewHost *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 111) )
    return 2147942421LL;
  CListViewHost::_ReleaseImageServices(this);
  Object = IUnknown_QueryObject(
             *((struct IUnknown **)this + 111),
             &OID_ImageManager,
             &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
             (void **)this + 113);
  if ( Object < 0 )
  {
    v4 = 3962LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Object);
    return (unsigned int)Object;
  }
  Object = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 113) + 144LL))(
             *((_QWORD *)this + 113),
             *((_QWORD *)this + 136),
             (char *)this + 912);
  if ( Object < 0 )
  {
    v4 = 3965LL;
    goto LABEL_5;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    Object = CListViewHost::PrepareImageManagersPerWorkArea(v5);
    if ( Object < 0 )
    {
      v4 = 3972LL;
      goto LABEL_5;
    }
    v11 = this;
    v6 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___(
           this,
           (__int64)&v11);
    Object = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE85,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
      v4 = 3974LL;
      goto LABEL_5;
    }
  }
  Object = CListViewHost::UpdateImagesPerWorkArea(this);
  if ( Object < 0 )
  {
    v4 = 3976LL;
    goto LABEL_5;
  }
  Object = CListViewHost::SetIconsOnlyPerWorkArea(this, (*((_DWORD *)this + 210) & 8) != 0);
  if ( Object < 0 )
  {
    v4 = 3977LL;
    goto LABEL_5;
  }
  Object = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( Object < 0 )
  {
    v4 = 3978LL;
    goto LABEL_5;
  }
  if ( (*((_BYTE *)this + 984) & 0x20) == 0 )
    return 0LL;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsageToService(v7, 3u);
  v8 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a___(this);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE62,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF8D,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)v9);
  return v9;
}
