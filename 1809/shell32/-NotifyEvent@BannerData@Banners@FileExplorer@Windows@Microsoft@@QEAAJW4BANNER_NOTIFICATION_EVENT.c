/*
 * XREFs of ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1805521D8
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1800115D0 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x180011F94 (-NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER.c)
 *     ?OnInput@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18054DEF0 (-OnInput@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18054D3E4 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x18054D4DC (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x18054E198 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18054E31C (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ca422e547605ccec73995826d287798f___ @ 0x18054F0EC (Windows--Internal--ComTaskPool--QueueTask__lambda_ca422e547605ccec73995826d287798f___.c)
 *     ??4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18054FE30 (--4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180553358 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(__int64 a1, __int64 a2, char a3)
{
  int v4; // r14d
  __int64 v5; // r8
  __int64 v7; // rcx
  int v8; // ebx
  const unsigned __int16 *v9; // rdi
  unsigned int v10; // r8d
  bool v11; // cf
  int v12; // eax
  unsigned int v13; // ebx
  __int128 v15; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v16[40]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[40]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v4 = a2;
  v5 = (unsigned int)a2;
  LOBYTE(a2) = 1;
  Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(a1, a2, v5);
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 272));
  wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &BannerTelemetry::BannerEvent::`vftable';
  if ( v4 )
  {
    v8 = *(_DWORD *)(a1 + 264);
    v9 = *(const unsigned __int16 **)(a1 + 24);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v16);
    v16[0] = &BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v16, v9, v8, v4);
    BannerTelemetry::BannerEvent::operator=((__int64)v17, (__int64)v16);
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v16);
  }
  v10 = *(_DWORD *)(a1 + 256);
  v11 = *(_QWORD *)(a1 + 232) != 0LL;
  *(_QWORD *)&v15 = a1;
  DWORD2(v15) = v4;
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_ca422e547605ccec73995826d287798f___(
          v7,
          3 - (unsigned int)v11,
          v10,
          &v15);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( *(_DWORD *)v17[6] == 1 )
      wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17);
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      557LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v12);
  }
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v17);
  return v13;
}
