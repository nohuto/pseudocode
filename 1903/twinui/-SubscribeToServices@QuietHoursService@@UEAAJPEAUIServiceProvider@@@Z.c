/*
 * XREFs of ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002D990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18002DAD0 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180053780 (-InitializeExclusionList@QuietHoursService@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x180058EC0 (--$Register@UIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVQ.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x180058F70 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNot_ea_180058F70.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005A23C (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QuietHoursService::SubscribeToServices(QuietHoursService *this, IServiceProvider *pServiceProvider)
{
  HRESULT v4; // eax
  HRESULT (__fastcall *v5)(IGameFocusNotificationService *, IGameFocusEvents *, unsigned int *); // r8
  HRESULT (__fastcall *v6)(IGameFocusNotificationService *, unsigned int); // r9
  QuietHoursService *v7; // rdi
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT (__fastcall *v11)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // r8
  HRESULT (__fastcall *v12)(IImmersiveMonitorNotificationService *, unsigned int); // r9
  HRESULT v13; // eax
  HRESULT v14; // eax
  unsigned int v15; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IGameFocusNotificationService> spGameFocusService; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorService; // [rsp+68h] [rbp+10h] BYREF

  spGameFocusService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGameFocusService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa,
         &GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa,
         (void **)&spGameFocusService);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x18u, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v4);
  v7 = (QuietHoursService *)((char *)this - 24);
  v8 = SmartCookie::Register<IGameFocusNotificationService,long (IGameFocusNotificationService::*)(IGameFocusEvents *,unsigned long *),long (IGameFocusNotificationService::*)(unsigned long),QuietHoursService *>(
         (SmartCookie *)&this->gap20,
         spGameFocusService.ptr_,
         v5,
         v6,
         (QuietHoursService *)((char *)this - 24));
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1Cu, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap18);
  v9 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)&this->gap18);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1Du, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v9);
  spMonitorService.ptr_ = 0LL;
  v10 = Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
          (Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *)&this->gap18,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> >)&spMonitorService);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x21u, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v10);
  v13 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),QuietHoursService *>(
          (SmartCookie *)&this->_gameFocusNotificationServiceCookie.m_unregisterFunction.__buf_.__data[96],
          spMonitorService.ptr_,
          v11,
          v12,
          (CGlobalRudeWindowManager *)&this[-1]._fullScreenExclusionList._Mylast);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x25u, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v13);
  v14 = QuietHoursService::SubscribeToAllMonitors((QuietHoursService *)((char *)this - 24));
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x26u,
      "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v14);
  }
  else
  {
    QuietHoursService::InitializeExclusionList(v7);
    v15 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorService);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGameFocusService);
  return v15;
}
