/*
 * XREFs of ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18002DD5C
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18002DAD0 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180361070 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 *     ?MonitorAdded@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180361280 (-MonitorAdded@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@@Z @ 0x18002DE94 (--$_Insert_nohint@AEAU-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@s.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x18002DFB0 (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std.c)
 *     ??$_Buynode@U?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@@Z @ 0x18002E110 (--$_Buynode@U-$pair@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@@st.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x18005902C (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall QuietHoursService::SubscribeToMonitorEvents(QuietHoursService *this, IImmersiveMonitor *pMonitor)
{
  SmartCookie *v4; // rax
  SmartCookie *v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int Service; // eax
  HRESULT (__fastcall *v9)(IRudeWindowManager *, IRudeWindowManagerEvents *, unsigned int *); // r8
  HRESULT (__fastcall *v10)(IRudeWindowManager *, unsigned int); // r9
  HRESULT v11; // eax
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v12; // rax
  bool v13; // r8
  SmartCookie *Myptr; // rbx
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v17; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v18; // rcx
  std::pair<unsigned long,std::unique_ptr<SmartCookie> > _V0; // [rsp+38h] [rbp-28h] BYREF
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > >,bool> result; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int id; // [rsp+88h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IRudeWindowManager> spRudeWindowManager; // [rsp+90h] [rbp+30h] BYREF

  spRudeWindowManager.ptr_ = 0LL;
  v4 = (SmartCookie *)operator new(0x80uLL);
  v5 = v4;
  if ( v4 )
  {
    v4->m_unregisterFunction.__f_ = 0LL;
    v4->m_cookie = 0;
  }
  else
  {
    v5 = 0LL;
  }
  id = 0;
  v6 = pMonitor->GetIdentity(pMonitor, &id);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDCu,
      "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v6);
    if ( !v5 )
      goto LABEL_8;
    SmartCookie::Unregister(v5);
    f = v5->m_unregisterFunction.__f_;
    if ( f )
      f->destroy(f);
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spRudeWindowManager);
  Service = IUnknown_QueryService(
              pMonitor,
              &IID_IRudeWindowManager,
              &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
              (void **)&spRudeWindowManager.ptr_);
  v7 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDDu,
      "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      Service);
    if ( !v5 )
      goto LABEL_8;
    SmartCookie::Unregister(v5);
    v17 = v5->m_unregisterFunction.__f_;
    if ( v17 )
LABEL_16:
      v17->destroy(v17);
LABEL_17:
    operator delete(v5);
    goto LABEL_8;
  }
  v11 = SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),QuietHoursService *>(
          v5,
          spRudeWindowManager.ptr_,
          v9,
          v10,
          this);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE1u,
      "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v11);
    if ( !v5 )
      goto LABEL_8;
    SmartCookie::Unregister(v5);
    v17 = v5->m_unregisterFunction.__f_;
    if ( !v17 )
      goto LABEL_17;
    goto LABEL_16;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
    &this->_fullscreenCookiesWin32,
    &id);
  _V0.first = id;
  _V0.second._Myptr = v5;
  v12 = std::_Tree_buy<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>::_Buynode<std::pair<unsigned long,std::unique_ptr<SmartCookie>>>(
          &this->_fullscreenCookiesWin32,
          &_V0);
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_nohint<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(
    &this->_fullscreenCookiesWin32,
    &result,
    v13,
    &v12->_Myval,
    v12);
  Myptr = _V0.second._Myptr;
  if ( _V0.second._Myptr )
  {
    SmartCookie::Unregister(_V0.second._Myptr);
    v18 = Myptr->m_unregisterFunction.__f_;
    if ( v18 )
      v18->destroy(v18);
    operator delete(Myptr);
  }
  v7 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spRudeWindowManager);
  return v7;
}
