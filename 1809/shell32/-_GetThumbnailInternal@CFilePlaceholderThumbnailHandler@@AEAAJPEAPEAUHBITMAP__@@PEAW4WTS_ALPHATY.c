/*
 * XREFs of ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803CB3CC
 * Callers:
 *     ?Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803CB150 (-Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803CB1C0 (-GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180117F90 (--1-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180197B20 (--1-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$ThumbnailRequested@AEAJ@CloudFilesTelemetry@@SAXAEAJ@Z @ 0x1803CAF14 (--$ThumbnailRequested@AEAJ@CloudFilesTelemetry@@SAXAEAJ@Z.c)
 *     ?ThumbnailProviderDisconnected@CloudFilesTelemetry@@SAXXZ @ 0x1803CB368 (-ThumbnailProviderDisconnected@CloudFilesTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::_GetThumbnailInternal(
        CFilePlaceholderThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  HRESULT v6; // eax
  int v7; // ebx
  LPVOID v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
         &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v8 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 88LL))(
           v8,
           *((_QWORD *)this + 5),
           &GUID_e357fccd_a995_4576_b01f_234630154e96,
           &v12);
    if ( v7 == -2147023728 )
      v7 = -2147175929;
    if ( v7 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HBITMAP *, enum WTS_ALPHATYPE *))(*(_QWORD *)v12 + 24LL))(
             v12,
             *((unsigned int *)this + 16),
             a2,
             a3);
      v7 = v9;
      if ( v9 == -2147483638 )
      {
        v7 = -2147175931;
        CloudFilesTelemetry::ThumbnailRequested<long &>((int *)this + 16);
      }
      else if ( v9 == -2147221021 )
      {
        CloudFilesTelemetry::ThumbnailProviderDisconnected(v10);
      }
      else if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          130LL,
          (__int64)"shell\\shell32\\fileplaceholderthumbnail.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>::~ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      108LL,
      (__int64)"shell\\shell32\\fileplaceholderthumbnail.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::~ComPtr<ISyncRootManager>((__int64 *)&ppv);
  return (unsigned int)v7;
}
