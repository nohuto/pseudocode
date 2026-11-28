/*
 * XREFs of ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18054FE10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x18054F50C (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18054F59C (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x18054F694 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x18054FA04 (-GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ.c)
 *     ?GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x18054FA28 (-GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1805501B0 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z @ 0x180550348 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805504F4 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x180550908 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180555358 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x180556B64 (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  const unsigned __int16 *v5; // rsi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  int v13; // r8d
  DirectUI::Element *v14; // rbx
  int v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rbx
  const unsigned __int16 *Action1; // rsi
  HWND v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rbx
  const unsigned __int16 *Action2; // rsi
  HWND v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  int v26; // eax
  __int64 v27; // rax
  int v29[4]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v30[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  *((_QWORD *)this + 26) = a2;
  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 49);
  v5 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v30);
  v30[0] = &BannerTelemetry::BannerEvent::`vftable';
  BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v30, v5, v4, 0, v3);
  v6 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
  {
    v8 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 56LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 89LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_27;
    }
  }
  v11 = StrToID(L"BannerDescription");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  v14 = v12;
  if ( v12 )
  {
    v15 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v12, v13);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        95LL,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v15);
    v8 = DirectUI::Element::SetContentString(v14, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 80LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 96LL;
      goto LABEL_18;
    }
  }
  v16 = StrToID(L"BannerButton1");
  v17 = DirectUI::Element::FindDescendent(this, v16);
  if ( v17 )
  {
    Action1 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction1(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)this
                                                                                + 26));
    if ( Action1 )
    {
      v19 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v17 + 360LL))(v17);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v19);
      v8 = DirectUI::Element::SetContentString(v17, Action1);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 106LL;
        goto LABEL_18;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v17, 0);
    }
  }
  v20 = StrToID(L"BannerButton2");
  v21 = DirectUI::Element::FindDescendent(this, v20);
  if ( v21 )
  {
    Action2 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction2(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)this
                                                                                + 26));
    if ( Action2 )
    {
      v23 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v21 + 360LL))(v21);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v23);
      v8 = DirectUI::Element::SetContentString(v21, Action2);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 121LL;
        goto LABEL_18;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v21, 0);
    }
  }
  Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
  v24 = StrToID(L"eltCloseBannerButton");
  v25 = DirectUI::Element::FindDescendent(this, v24);
  if ( v25 )
    DirectUI::Element::SetVisible(v25, *(_BYTE *)(*((_QWORD *)this + 26) + 192LL) == 0);
  v26 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0LL, 0LL);
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v26);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v30);
  v27 = *((_QWORD *)this + 26);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(v27 + 196) == 10 )
  {
    v29[0] = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>((__int64)v29);
    v9 = -2147023728;
  }
  else
  {
    DirectUI::Element::SetVisible(this, 1);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *))(*(_QWORD *)this + 400LL))(this);
    v9 = 0;
  }
LABEL_27:
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v30);
  return v9;
}
