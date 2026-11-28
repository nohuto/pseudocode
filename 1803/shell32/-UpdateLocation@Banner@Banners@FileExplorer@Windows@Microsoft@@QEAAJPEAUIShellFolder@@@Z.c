/*
 * XREFs of ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x18001844C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180017F10 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x180017C50 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180018C74 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x1804D1508 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804D1670 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1804D175C (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804D1E38 (-SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x1804D1F28 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804D2094 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1804D2418 (-UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1804D6B88 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **this,
        IUnknown *a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  _QWORD *v5; // rsi
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // rdi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  int v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  _WORD *v20; // r8
  char v21; // cl
  const unsigned __int16 *v22; // rdx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  _WORD *v25; // r8
  char v26; // cl
  const unsigned __int16 *v27; // rdx
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  int v30; // eax
  __int64 v31; // rax
  int v32[4]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v33[40]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
  if ( !Instance )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (unsigned int)"shell\\shell32\\banners\\banner.cpp",
      (const char *)0x8007000ELL,
      v32[0]);
    return v7;
  }
  v5 = this + 25;
  result = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(Instance, a2, this + 25);
  if ( (int)result >= 0 )
  {
    v8 = *(_DWORD *)(*v5 + 264LL);
    v9 = *(const unsigned __int16 **)(*v5 + 24LL);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v33);
    v33[0] = &BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v33, v9, v8, 0);
    v10 = StrToID(L"BannerTitle");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    if ( Descendent
      && (v12 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(*v5 + 48LL)),
          v7 = v12,
          v12 < 0) )
    {
      v13 = 112LL;
    }
    else
    {
      v14 = StrToID(L"BannerDescription");
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
      v16 = v15;
      if ( !v15 )
        goto LABEL_13;
      v17 = Microsoft::Windows::FileExplorer::Banners::Banner::SetBodyTextHeight(
              (Microsoft::Windows::FileExplorer::Banners::Banner *)this,
              v15);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x76,
          (unsigned int)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)v17,
          v32[0]);
      v12 = DirectUI::Element::SetContentString(v16, *(const unsigned __int16 **)(*v5 + 72LL));
      v7 = v12;
      if ( v12 >= 0 )
      {
LABEL_13:
        v18 = StrToID(L"BannerButton1");
        v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v18);
        if ( v19 )
        {
          v20 = *(_WORD **)(*v5 + 144LL);
          if ( !v20 || (v21 = 0, !*v20) )
            v21 = 1;
          v22 = 0LL;
          if ( !v21 )
            v22 = *(const unsigned __int16 **)(*v5 + 144LL);
          if ( v22 )
          {
            v12 = DirectUI::Element::SetContentString(v19, v22);
            v7 = v12;
            if ( v12 < 0 )
            {
              v13 = 128LL;
              goto LABEL_32;
            }
          }
          else
          {
            DirectUI::Element::SetVisible(v19, 0);
          }
        }
        v23 = StrToID(L"BannerButton2");
        v24 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v23);
        if ( v24 )
        {
          v25 = *(_WORD **)(*v5 + 168LL);
          if ( !v25 || (v26 = 0, !*v25) )
            v26 = 1;
          v27 = 0LL;
          if ( !v26 )
            v27 = *(const unsigned __int16 **)(*v5 + 168LL);
          if ( v27 )
          {
            v12 = DirectUI::Element::SetContentString(v24, v27);
            v7 = v12;
            if ( v12 < 0 )
            {
              v13 = 142LL;
              goto LABEL_32;
            }
          }
          else
          {
            DirectUI::Element::SetVisible(v24, 0);
          }
        }
        Microsoft::Windows::FileExplorer::Banners::Banner::UpdateImages((Microsoft::Windows::FileExplorer::Banners::Banner *)this);
        v28 = StrToID(L"eltCloseBannerButton");
        v29 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v28);
        if ( v29 )
          DirectUI::Element::SetVisible(v29, *(_BYTE *)(*v5 + 268LL) == 0);
        v30 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*v5, 0LL, 0LL);
        if ( v30 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9E,
            (unsigned int)"shell\\shell32\\banners\\banner.cpp",
            (const char *)(unsigned int)v30,
            v32[0]);
        wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v33);
        v31 = *v5;
        *((_BYTE *)this + 210) = 1;
        if ( *(_DWORD *)(v31 + 264) == 10 )
        {
          v32[0] = 2;
          BannerTelemetry::BannerSuppressed<unsigned int>(v32);
          v7 = -2147023728;
        }
        else
        {
          v7 = 0;
        }
        goto LABEL_41;
      }
      v13 = 119LL;
    }
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\banners\\banner.cpp",
      (const char *)(unsigned int)v12,
      v32[0]);
LABEL_41:
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v33);
    return v7;
  }
  return result;
}
