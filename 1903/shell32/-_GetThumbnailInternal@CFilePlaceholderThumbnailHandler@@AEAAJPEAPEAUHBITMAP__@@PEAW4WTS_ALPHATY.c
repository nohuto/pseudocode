/*
 * XREFs of ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803C9F14
 * Callers:
 *     ?Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803C9CA0 (-Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803C9D10 (-GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180114D60 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ??1?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180114D80 (--1-$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFix_26418196@@@wil@@SA_NXZ @ 0x180115E88 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFi.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180198D50 (--1-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$ThumbnailRequested@AEAJ@CloudFilesTelemetry@@SAXAEAJ@Z @ 0x1803C9A58 (--$ThumbnailRequested@AEAJ@CloudFilesTelemetry@@SAXAEAJ@Z.c)
 *     ?ThumbnailProviderDisconnected@CloudFilesTelemetry@@SAXXZ @ 0x1803C9EB0 (-ThumbnailProviderDisconnected@CloudFilesTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::_GetThumbnailInternal(
        CFilePlaceholderThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  HRESULT v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  bool IsEnabled; // al
  LPVOID v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 *v13; // rax
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
         &ppv);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    IsEnabled = wil::Feature<__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFix_26418196>::__private_IsEnabled(v7);
    v10 = ppv;
    v11 = *((_QWORD *)this + 5);
    v12 = *(_QWORD *)ppv;
    if ( IsEnabled )
    {
      v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v19);
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64 *))(v12 + 88))(
             v10,
             v11,
             &GUID_e357fccd_a995_4576_b01f_234630154e96,
             v13);
      if ( v8 == -2147023728 )
        v8 = -2147175929;
      if ( v8 < 0 )
        goto LABEL_15;
    }
    else
    {
      v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v19);
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64 *))(v12 + 88))(
             v10,
             v11,
             &GUID_e357fccd_a995_4576_b01f_234630154e96,
             v14);
      if ( v8 < 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::~ComPtr<Windows::UI::Notifications::IToastNotification>(&v19);
        goto LABEL_16;
      }
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, HBITMAP *, enum WTS_ALPHATYPE *))(*(_QWORD *)v19 + 24LL))(
            v19,
            *((unsigned int *)this + 16),
            a2,
            a3);
    v8 = v15;
    if ( v15 == -2147483638 )
    {
      v8 = -2147175931;
      CloudFilesTelemetry::ThumbnailRequested<long &>((int *)this + 16);
    }
    else if ( v15 == -2147221021 )
    {
      CloudFilesTelemetry::ThumbnailProviderDisconnected(v16);
    }
    else if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"shell\\shell32\\fileplaceholderthumbnail.cpp",
        (const char *)(unsigned int)v15);
    }
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D,
    (__int64)"shell\\shell32\\fileplaceholderthumbnail.cpp",
    (const char *)(unsigned int)v6);
LABEL_16:
  Microsoft::WRL::ComPtr<ISyncRootManager>::~ComPtr<ISyncRootManager>((__int64 *)&ppv);
  return (unsigned int)v8;
}
