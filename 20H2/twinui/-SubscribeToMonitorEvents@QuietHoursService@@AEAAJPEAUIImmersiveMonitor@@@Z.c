/*
 * XREFs of ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800635CC
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x180063340 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803323E0 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 *     ?MonitorAdded@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180332670 (-MonitorAdded@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x18005C76C (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVQuie.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800637F4 (--$_Insert_nohint@AEAU-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@s.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x180063910 (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std.c)
 *     ??$_Buynode@U?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@@Z @ 0x180063A70 (--$_Buynode@U-$pair@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180178D28 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall QuietHoursService::SubscribeToMonitorEvents(QuietHoursService *this, IUnknown *punk)
{
  SmartCookie *v4; // rax
  SmartCookie *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rax
  int v12; // r8d
  SmartCookie *v13; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // [rsp+38h] [rbp-28h] BYREF
  SmartCookie *v19; // [rsp+40h] [rbp-20h]
  char v20; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v22; // [rsp+88h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+90h] [rbp+30h] BYREF

  ppvOut = 0LL;
  v4 = (SmartCookie *)operator new(0x80uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 14) = 0LL;
    *((_DWORD *)v4 + 30) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  v22 = 0;
  v6 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[1].QueryInterface)(punk, &v22);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v6);
    if ( !v5 )
      goto LABEL_8;
    SmartCookie::Unregister(v5);
    v15 = *((_QWORD *)v5 + 14);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(punk, &IID_IRudeWindowManager, &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c, &ppvOut);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v8);
    if ( !v5 )
      goto LABEL_8;
    SmartCookie::Unregister(v5);
    v16 = *((_QWORD *)v5 + 14);
    if ( v16 )
LABEL_16:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
LABEL_17:
    operator delete(v5);
    goto LABEL_8;
  }
  v10 = SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),QuietHoursService *>(
          (__int64)v5,
          (__int64)ppvOut,
          v9);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v10);
    if ( !v5 )
      goto LABEL_8;
    SmartCookie::Unregister(v5);
    v16 = *((_QWORD *)v5 + 14);
    if ( !v16 )
      goto LABEL_17;
    goto LABEL_16;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
    (char *)this + 400,
    &v22);
  v18 = v22;
  v19 = v5;
  v11 = std::_Tree_buy<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>::_Buynode<std::pair<unsigned long,std::unique_ptr<SmartCookie>>>(
          (char *)this + 400,
          &v18);
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_nohint<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(
    (_DWORD)this + 400,
    (unsigned int)&v20,
    v12,
    v11 + 32,
    v11);
  v13 = v19;
  if ( v19 )
  {
    SmartCookie::Unregister(v19);
    v17 = *((_QWORD *)v13 + 14);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    operator delete(v13);
  }
  v7 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
