/*
 * XREFs of ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1800115D0
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800113E0 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180011658 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18007BE2C (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x18054D26C (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18054D3E4 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x18054D4DC (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z @ 0x18054D884 (-EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z.c)
 *     ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18054E004 (-SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetColors@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18054E110 (-SetColors@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x18054E198 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18054E31C (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18054E6C8 (-UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1805521D8 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 */

int __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **this,
        struct IShellFolder *a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  _QWORD *v5; // r14
  int result; // eax
  int v7; // ebx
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
  DirectUI::Element *v19; // r15
  _WORD *v20; // rdx
  char v21; // al
  const unsigned __int16 *v22; // rbx
  HWND v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // r15
  _WORD *v26; // rdx
  char v27; // al
  const unsigned __int16 *v28; // rbx
  HWND v29; // rax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  int v32; // eax
  __int64 v33; // rax
  int v34[4]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v35[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
  if ( !Instance )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (unsigned int)"shell\\shell32\\banners\\banner.cpp",
      (const char *)0x8007000ELL,
      v34[0]);
    return v7;
  }
  v5 = this + 26;
  result = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(Instance, a2, this + 26);
  if ( result >= 0 )
  {
    v8 = *(_DWORD *)(*v5 + 264LL);
    v9 = *(const unsigned __int16 **)(*v5 + 24LL);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v35);
    v35[0] = &BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v35, v9, v8, 0);
    v10 = StrToID(L"BannerTitle");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    if ( Descendent
      && (v12 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(*v5 + 48LL)),
          v7 = v12,
          v12 < 0) )
    {
      v13 = 114LL;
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
          (void *)0x78,
          (unsigned int)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)v17,
          v34[0]);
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
            v23 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v19 + 360LL))(v19);
            Microsoft::Windows::FileExplorer::Banners::Banner::EnableDarkModeForButton(
              (Microsoft::Windows::FileExplorer::Banners::Banner *)this,
              v23);
            v12 = DirectUI::Element::SetContentString(v19, v22);
            v7 = v12;
            if ( v12 < 0 )
            {
              v13 = 131LL;
              goto LABEL_32;
            }
          }
          else
          {
            DirectUI::Element::SetVisible(v19, 0);
          }
        }
        v24 = StrToID(L"BannerButton2");
        v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v24);
        if ( v25 )
        {
          v26 = *(_WORD **)(*v5 + 168LL);
          if ( !v26 || (v27 = 0, !*v26) )
            v27 = 1;
          v28 = 0LL;
          if ( !v27 )
            v28 = *(const unsigned __int16 **)(*v5 + 168LL);
          if ( v28 )
          {
            v29 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v25 + 360LL))(v25);
            Microsoft::Windows::FileExplorer::Banners::Banner::EnableDarkModeForButton(
              (Microsoft::Windows::FileExplorer::Banners::Banner *)this,
              v29);
            v12 = DirectUI::Element::SetContentString(v25, v28);
            v7 = v12;
            if ( v12 < 0 )
            {
              v13 = 146LL;
              goto LABEL_32;
            }
          }
          else
          {
            DirectUI::Element::SetVisible(v25, 0);
          }
        }
        Microsoft::Windows::FileExplorer::Banners::Banner::UpdateImages((Microsoft::Windows::FileExplorer::Banners::Banner *)this);
        v30 = StrToID(L"eltCloseBannerButton");
        v31 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v30);
        if ( v31 )
          DirectUI::Element::SetVisible(v31, *(_BYTE *)(*v5 + 268LL) == 0);
        v32 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*v5, 0LL, 0LL);
        if ( v32 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA2,
            (unsigned int)"shell\\shell32\\banners\\banner.cpp",
            (const char *)(unsigned int)v32,
            v34[0]);
        wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v35);
        v33 = *v5;
        *((_BYTE *)this + 218) = 1;
        if ( *(_DWORD *)(v33 + 264) == 10 )
        {
          v34[0] = 2;
          BannerTelemetry::BannerSuppressed<unsigned int>(v34);
          v7 = -2147023728;
        }
        else
        {
          Microsoft::Windows::FileExplorer::Banners::Banner::SetColors((Microsoft::Windows::FileExplorer::Banners::Banner *)this);
          v7 = 0;
        }
        goto LABEL_41;
      }
      v13 = 121LL;
    }
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\banners\\banner.cpp",
      (const char *)(unsigned int)v12,
      v34[0]);
LABEL_41:
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v35);
    return v7;
  }
  return result;
}
