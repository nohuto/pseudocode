/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x1800302E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180185928 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x18001F3C0 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x180024C18 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x18002B34C (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadD.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18004E00C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180051834 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180052AB8 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180052C1C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180052C5C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18007E8A8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18007EDC4 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z @ 0x18017CA6C (--$-0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017CBEC (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18017F044 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x180181030 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180182C80 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180182DB4 (-NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180183240 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180184F3C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        APPLICATION_VIEW_CHANGE change)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Myhead; // rcx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Parent; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v8; // rbx
  std::_Ref_count_base *Rep; // rbx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v10; // rcx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v11; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v12; // rdx
  HWND__ *v13; // r13
  _DWORD *v14; // rax
  _DWORD *v15; // rbx
  std::_Ref_count_base *v16; // rdx
  HWND__ *v17; // r15
  HRESULT v18; // eax
  int v19; // ebx
  HRESULT v20; // eax
  BroadcastDVRActiveAppInfo *v21; // rcx
  BroadcastDVRActiveAppInfo *v22; // rcx
  std::_Ref_count_base *v23; // rax
  bool v24; // r8
  IApplicationView *v25; // rcx
  BroadcastDVRActiveAppInfo *v26; // rax
  std::_Ref_count_base *v27; // r15
  BroadcastDVRActiveAppInfo *v28; // r12
  IApplicationView *v29; // rcx
  volatile signed __int32 *v30; // rbx
  BroadcastDVRActiveAppInfo *v31; // rcx
  bool v32; // al
  CreationThreadDispatcher *v33; // rbx
  __int128 v34; // xmm6
  _DWORD *v35; // rax
  _DWORD *v36; // rdi
  _DWORD *v37; // r14
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase> *v38; // r12
  BroadcastDVRActiveAppInfo *v39; // rdx
  BroadcastDVRActiveAppInfo *v40; // rdx
  BroadcastDVRComponent *v41; // rcx
  BroadcastDVRComponent *v42; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  BroadcastDVRActiveAppInfo *v44; // r10
  BroadcastDVRActiveAppInfo *v45; // rdx
  Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter *ptr; // r10
  HRESULT v47; // eax
  unsigned int v48; // eax
  BroadcastDVRActiveAppInfo *v49; // r10
  bool fIsGame; // bl
  HWND__ *v51; // rcx
  BroadcastDVRActiveAppInfo *v52; // r9
  unsigned int v53; // eax
  __int64 v54; // r9
  Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> *p_pPresenceWriter; // rbx
  HSTRING__ **v56; // rax
  HRESULT v57; // eax
  BroadcastDVRActiveAppInfo *v58; // rax
  int v59; // ebx
  BroadcastDVRComponent *v60; // rcx
  unsigned int v61; // eax
  bool fIsXboxApp; // [rsp+30h] [rbp-268h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-260h] BYREF
  unsigned __int8 fCapturingEnabledForWindow; // [rsp+48h] [rbp-250h] BYREF
  bool v65; // [rsp+49h] [rbp-24Fh] BYREF
  bool pfNotificationSent; // [rsp+4Ah] [rbp-24Eh] BYREF
  bool v67; // [rsp+4Bh] [rbp-24Dh] BYREF
  bool v68; // [rsp+4Ch] [rbp-24Ch] BYREF
  bool fNotificationSent; // [rsp+4Dh] [rbp-24Bh] BYREF
  int v70; // [rsp+50h] [rbp-248h]
  HWND__ *hWnd; // [rsp+58h] [rbp-240h] BYREF
  HWND__ *hWndRoot; // [rsp+60h] [rbp-238h] BYREF
  unsigned int dwProcessId; // [rsp+68h] [rbp-230h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+70h] [rbp-228h] BYREF
  GameConfigInfo configInfo; // [rsp+78h] [rbp-220h] BYREF
  std::_Ref_count_base *v76; // [rsp+A0h] [rbp-1F8h]
  std::_Ref_count_base *v77[2]; // [rsp+A8h] [rbp-1F0h]
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > _V0; // [rsp+B8h] [rbp-1E0h] BYREF
  IApplicationView *v79; // [rsp+D0h] [rbp-1C8h]
  __int128 v80; // [rsp+D8h] [rbp-1C0h]
  HRESULT hr; // [rsp+E8h] [rbp-1B0h]
  HRESULT v82; // [rsp+F0h] [rbp-1A8h]
  HRESULT v83; // [rsp+F8h] [rbp-1A0h]
  BroadcastDVRActiveAppInfo *v84; // [rsp+108h] [rbp-190h]
  IApplicationView *v85; // [rsp+110h] [rbp-188h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> v86; // [rsp+118h] [rbp-180h]
  __int128 v87; // [rsp+128h] [rbp-170h]
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > v88; // [rsp+138h] [rbp-160h] BYREF
  __int128 v89; // [rsp+150h] [rbp-148h]
  _QWORD v90[6]; // [rsp+160h] [rbp-138h] BYREF
  HSTRING__ *v91; // [rsp+190h] [rbp-108h]
  void *v92; // [rsp+198h] [rbp-100h]
  const wchar_t *StringRawBuffer; // [rsp+1A0h] [rbp-F8h]
  std::map<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView> >,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > *p_activeAppsMap; // [rsp+1A8h] [rbp-F0h]
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v95; // [rsp+1B0h] [rbp-E8h]
  IApplicationView *v96; // [rsp+1B8h] [rbp-E0h]
  __int64 v97; // [rsp+1C0h] [rbp-D8h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > > v98; // [rsp+1C8h] [rbp-D0h] BYREF
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v99; // [rsp+1D0h] [rbp-C8h]
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v100; // [rsp+1D8h] [rbp-C0h]
  _DWORD *v101; // [rsp+1E0h] [rbp-B8h]
  BroadcastDVRActiveAppInfo *v102; // [rsp+1E8h] [rbp-B0h]
  std::_Ref_count_base *v103; // [rsp+1F0h] [rbp-A8h]
  __int64 v104; // [rsp+1F8h] [rbp-A0h]
  char *v105; // [rsp+200h] [rbp-98h]
  _DWORD *v106; // [rsp+208h] [rbp-90h]
  _DWORD *v107; // [rsp+210h] [rbp-88h]
  _DWORD *v108; // [rsp+218h] [rbp-80h]
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >,bool> result; // [rsp+220h] [rbp-78h] BYREF
  Windows::Internal::StringReference v110; // [rsp+230h] [rbp-68h] BYREF
  void *retaddr; // [rsp+298h] [rbp+0h]

  v97 = -2LL;
  v70 = 0;
  spView.ptr_ = pView;
  if ( pView )
    pView->AddRef(pView);
  spAppInfo = 0LL;
  hWnd = 0LL;
  hWndRoot = 0LL;
  fIsXboxApp = 0;
  if ( change != AVC_FOCUS && change )
  {
    if ( change == AVC_UNFOCUS )
    {
      if ( pView == this->_focusedGameApp.first.ptr_ )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&spAppInfo, &this->_focusedGameApp.second);
        if ( (GetWindowLongW(spAppInfo._Ptr->hWndRoot, -16) & 0x20000000) != 0 && spAppInfo._Ptr->hWnd )
        {
          pfNotificationSent = (*((_DWORD *)spAppInfo._Ptr + 14) & 2) != 0;
          AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                              v42,
                                              spAppInfo._Ptr);
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            this,
            ShellNotificationType_AppMinimized,
            v44,
            AppNotificationFlagsFromAppInfo,
            0,
            &pfNotificationSent);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            &this->_focusedGameApp,
            v45);
        }
        else if ( !WindowsIsStringEmpty(spAppInfo._Ptr->configInfo.presenceId._hstring) )
        {
          ptr = spAppInfo._Ptr->pPresenceWriter.ptr_;
          if ( ptr )
          {
            v47 = ptr->UpdatePresence(
                    ptr,
                    (unsigned __int64)spAppInfo._Ptr->hWnd,
                    GameNotificationEvent_LostFocus,
                    spAppInfo._Ptr->configInfo.presenceId._hstring,
                    (Windows::Gaming::GameBar::PresenceServer::Internal::AppIdType)!spAppInfo._Ptr->configInfo.fIsModern);
            if ( v47 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0xD81u,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                v47);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
        BroadcastDVRComponent::NotifyGameFocusChanged(this, 0);
      }
      if ( pView != this->_focusedApp.first.ptr_ )
        goto LABEL_15;
      if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 56) & 4) == 0 || !this->_fIsXboxAppInFocus )
        goto LABEL_82;
    }
    else
    {
      if ( change != AVC_FORGOTTEN )
        goto LABEL_15;
      Myhead = this->_activeAppsMap._Myhead;
      Parent = Myhead->_Parent;
      v8 = Myhead;
      if ( Parent->_Isnil )
        goto LABEL_13;
      do
      {
        if ( Parent->_Myval.first.ptr_ < pView )
        {
          Parent = Parent->_Right;
        }
        else
        {
          v8 = Parent;
          Parent = Parent->_Left;
        }
      }
      while ( !Parent->_Isnil );
      if ( v8 == Myhead || pView < v8->_Myval.first.ptr_ )
LABEL_13:
        v8 = this->_activeAppsMap._Myhead;
      if ( v8 == Myhead )
        goto LABEL_15;
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&spAppInfo, &v8->_Myval.second);
      if ( spAppInfo._Ptr->configInfo.fIsRestricted )
        --this->_dwActiveRestrictedApps;
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        &this->_activeAppsMap,
        &v98,
        (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >)v8);
      if ( spAppInfo._Ptr->configInfo.fIsGame )
      {
        v67 = (*((_DWORD *)spAppInfo._Ptr + 14) & 2) != 0;
        v48 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v41, spAppInfo._Ptr);
        BroadcastDVRComponent::SendShellNotificationToDVR2(this, ShellNotificationType_AppClosed, v49, v48, 0, &v67);
        BroadcastDVRTraceProvider::GameExit();
        BroadcastDVRComponent::NotifyGameFocusChanged(this, 0);
      }
      if ( pView == this->_focusedGameApp.first.ptr_ )
      {
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
          &this->_focusedGameApp,
          v40);
        BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
      }
      if ( pView != this->_focusedApp.first.ptr_ )
        goto LABEL_15;
      if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 56) & 4) == 0 || !this->_fIsXboxAppInFocus )
      {
LABEL_82:
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(
          &this->_previouslyFocusedApp.first,
          &this->_focusedApp.first);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
          &this->_previouslyFocusedApp.second,
          &this->_focusedApp.second);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
          &this->_focusedApp,
          v39);
LABEL_15:
        Rep = spAppInfo._Rep;
        if ( spAppInfo._Rep
          && _InterlockedExchangeAdd((volatile signed __int32 *)&spAppInfo._Rep->_Uses, 0xFFFFFFFF) == 1 )
        {
          Rep->_Destroy(Rep);
          std::_Ref_count_base::_Decwref(Rep);
        }
        if ( pView )
        {
          spView.ptr_ = 0LL;
          pView->Release(pView);
        }
        return;
      }
    }
    this->_fIsXboxAppInFocus = 0;
    BroadcastDVRComponent::NotifyNexusExclusivity(this);
    goto LABEL_82;
  }
  v10 = this->_activeAppsMap._Myhead;
  v11 = v10->_Parent;
  v12 = v10;
  if ( !v11->_Isnil )
  {
    do
    {
      if ( v11->_Myval.first.ptr_ >= pView )
      {
        v12 = v11;
        v11 = v11->_Left;
      }
      else
      {
        v11 = v11->_Right;
      }
    }
    while ( !v11->_Isnil );
    if ( v12 != v10 && pView >= v12->_Myval.first.ptr_ )
    {
      v99 = v12;
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&spAppInfo, &v12->_Myval.second);
      v26 = spAppInfo._Ptr;
      if ( (*((_BYTE *)spAppInfo._Ptr + 56) & 1) == 0 && spAppInfo._Ptr->hWnd )
        goto LABEL_52;
      fIsGame = spAppInfo._Ptr->configInfo.fIsGame;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        pView,
        &spAppInfo._Ptr->configInfo,
        &fIsXboxApp,
        &hWnd,
        &hWndRoot);
      spAppInfo._Ptr->hWnd = hWnd;
      v51 = hWndRoot;
      spAppInfo._Ptr->hWndRoot = hWndRoot;
      v52 = spAppInfo._Ptr;
      if ( !spAppInfo._Ptr->configInfo.fIsGame && fIsGame )
      {
        v68 = (*((_DWORD *)spAppInfo._Ptr + 14) & 2) != 0;
        v53 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo((BroadcastDVRComponent *)v51, spAppInfo._Ptr);
        *(_BYTE *)(v54 + 16) = 1;
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          ShellNotificationType_AppClosed,
          spAppInfo._Ptr,
          v53,
          0,
          &v68);
        spAppInfo._Ptr->configInfo.fIsGame = 0;
        BroadcastDVRComponent::NotifyGameFocusChanged(this, 0);
        v52 = spAppInfo._Ptr;
      }
      *((_DWORD *)v52 + 14) ^= (*((_DWORD *)v52 + 14) ^ (4 * fIsXboxApp)) & 4;
LABEL_51:
      v26 = spAppInfo._Ptr;
LABEL_52:
      *((_DWORD *)v26 + 14) &= ~1u;
      v79 = pView;
      if ( pView )
        pView->AddRef(pView);
      v80 = 0LL;
      v27 = spAppInfo._Rep;
      v28 = spAppInfo._Ptr;
      if ( spAppInfo._Rep )
        _InterlockedIncrement((volatile signed __int32 *)&spAppInfo._Rep->_Uses);
      *((_QWORD *)&v80 + 1) = v27;
      *(_QWORD *)&v80 = v28;
      v79 = 0LL;
      v85 = this->_focusedApp.first.ptr_;
      v29 = v85;
      this->_focusedApp.first.ptr_ = pView;
      if ( v29 )
      {
        v85 = 0LL;
        v29->Release(v29);
      }
      v80 = 0uLL;
      v103 = this->_focusedApp.second._Rep;
      v30 = (volatile signed __int32 *)v103;
      this->_focusedApp.second._Rep = v27;
      v102 = this->_focusedApp.second._Ptr;
      this->_focusedApp.second._Ptr = v28;
      if ( v30 )
      {
        if ( _InterlockedExchangeAdd(v30 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v30)(v30);
          if ( _InterlockedExchangeAdd(v30 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8LL))(v30);
        }
      }
      v31 = spAppInfo._Ptr;
      v32 = (*((_DWORD *)spAppInfo._Ptr + 14) & 4) != 0;
      if ( this->_fIsXboxAppInFocus != v32 )
      {
        this->_fIsXboxAppInFocus = v32;
        BroadcastDVRComponent::NotifyNexusExclusivity(this);
        v31 = spAppInfo._Ptr;
      }
      if ( v31->configInfo.fIsGame )
      {
        BroadcastDVRComponent::OnApplicationViewChangedGameMode(this, pView, change);
        v88.first.ptr_ = pView;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&v88);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
          (std::shared_ptr<InputGlobalToolHandler> *)&v88.second,
          (const std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          &this->_focusedGameApp,
          &v88);
        if ( v88.second._Rep )
          std::_Ref_count_base::_Decref(v88.second._Rep);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v88);
        v58 = spAppInfo._Ptr;
        if ( spAppInfo._Ptr->hWnd )
        {
          v59 = *((_DWORD *)spAppInfo._Ptr + 14);
          v65 = (v59 & 2) != 0;
          BroadcastDVRComponent::RegisterHotkeys(this, 1, 0);
          v61 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v60, spAppInfo._Ptr);
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            this,
            ShellNotificationType_AppFocus,
            spAppInfo._Ptr,
            v61,
            (v59 & 2) == 0,
            &v65);
          v58 = spAppInfo._Ptr;
          if ( v65 )
          {
            *((_DWORD *)spAppInfo._Ptr + 14) |= 2u;
            v58 = spAppInfo._Ptr;
          }
        }
        if ( (*((_BYTE *)v58 + 56) & 4) == 0 )
          BroadcastDVRComponent::NotifyGameFocusChanged(this, 1);
      }
      else
      {
        v33 = this->_spDispatcher.ptr_;
        if ( v33 )
        {
          *(_QWORD *)&v87 = this;
          WORD4(v87) = 0;
          _InterlockedIncrement(&v33->refcount_);
          v34 = v87;
          v89 = v87;
          v90[0] = v33;
          _InterlockedIncrement(&v33->refcount_);
          v104 = 0LL;
          v35 = operator new(0x28uLL, &std::nothrow);
          v36 = v35;
          v37 = 0LL;
          if ( v35 )
          {
            v35[3] = 1;
            *(_QWORD *)v35 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
            *((_OWORD *)v36 + 1) = v34;
            *((_QWORD *)v36 + 4) = 0LL;
            if ( v36 + 8 == (_DWORD *)v90 )
            {
              v38 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase> *)v90[0];
            }
            else
            {
              *((_QWORD *)v36 + 4) = v33;
              v38 = 0LL;
              v90[0] = 0LL;
            }
            *(_QWORD *)v36 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508___::_vftable_;
            v37 = v36;
          }
          else
          {
            v38 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase> *)v90[0];
          }
          SHTaskPoolQueueTask(3LL, 0LL, 0LL);
          if ( v37 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v37 + 16LL))(v37);
          if ( v38 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release(v38);
          if ( _InterlockedExchangeAdd(&v33->refcount_, 0xFFFFFFFF) == 1 )
          {
            ((void (__fastcall *)(CreationThreadDispatcher *, __int64))v33->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>)(
              v33,
              1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
      }
      goto LABEL_15;
    }
  }
  v100 = this->_activeAppsMap._Myhead;
  *(_WORD *)&configInfo.fIsGame = 0;
  *(_DWORD *)&configInfo.fIsModern = 0;
  configInfo.AutoGMState = AGMState_Disabled;
  memset(&configInfo.AutoGMCpuProfile, 0, 24);
  BroadcastDVRComponent::EvaluateIfViewIsGame(this, pView, &configInfo, &fIsXboxApp, &hWnd, &hWndRoot);
  fCapturingEnabledForWindow = 1;
  v13 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v14 = operator new(0x58uLL);
  v15 = v14;
  v101 = v14;
  if ( v14 )
  {
    *(_QWORD *)v14 = std::_Ref_count_base::`vftable';
    v14[2] = 1;
    v14[3] = 1;
    *(_QWORD *)v14 = std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    v105 = (char *)(v14 + 4);
    memset_0(v14 + 4, 0, 0x48uLL);
    v106 = v15 + 8;
    *((_BYTE *)v15 + 32) = 0;
    *((_BYTE *)v15 + 33) = 0;
    *((_BYTE *)v15 + 35) = 0;
    *((_BYTE *)v15 + 36) = 0;
    *((_BYTE *)v15 + 37) = 0;
    *((_BYTE *)v15 + 38) = 0;
    v15[10] = 0;
    *((_QWORD *)v15 + 6) = 0LL;
    v15[14] = 0;
    v15[15] = 0;
    v107 = v15 + 16;
    *((_QWORD *)v15 + 8) = 0LL;
    v108 = v15 + 20;
    *((_QWORD *)v15 + 10) = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  v90[1] = v15;
  v70 = 1;
  v77[1] = 0LL;
  v77[0] = 0LL;
  v16 = spAppInfo._Rep;
  v86 = spAppInfo;
  spAppInfo._Rep = (std::_Ref_count_base *)v15;
  v90[2] = v15 + 4;
  spAppInfo._Ptr = (BroadcastDVRActiveAppInfo *)(v15 + 4);
  if ( v86._Rep )
    std::_Ref_count_base::_Decref(v16);
  v70 = 0;
  if ( v77[1] )
    std::_Ref_count_base::_Decref(v77[1]);
  spAppInfo._Ptr->hWnd = v13;
  v17 = hWndRoot;
  spAppInfo._Ptr->hWndRoot = hWndRoot;
  v18 = GameConfigInfo::CopyTo(&configInfo, &spAppInfo._Ptr->configInfo);
  hr = v18;
  if ( v18 >= 0 )
  {
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (4 * fIsXboxApp)) & 4;
    *((_DWORD *)spAppInfo._Ptr + 14) &= ~2u;
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (32
                                                                           * this->_fAppBroadcastMicrophoneCaptureEnabledByDefault)) & 0x20;
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (this->_fAppBroadcastCameraCaptureEnabledByDefault << 6)) & 0x40;
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (8
                                                                           * this->_fAppCaptureMicrophoneCaptureEnabledByDefault)) & 8;
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (16
                                                                           * this->_fAppCaptureCameraCaptureEnabledByDefault)) & 0x10;
    v19 = 128;
    *((_DWORD *)spAppInfo._Ptr + 14) |= 0x80u;
    v20 = this->GetCapturingEnabledForProcess(this, dwProcessId, &fCapturingEnabledForWindow);
    v82 = v20;
    v90[3] = retaddr;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xCF1u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v20);
    if ( !fCapturingEnabledForWindow )
      v19 = 0;
    *((_DWORD *)spAppInfo._Ptr + 14) = v19 | *((_DWORD *)spAppInfo._Ptr + 14) & 0xFFFFFF7F;
    spAppInfo._Ptr->dwGamePanelPid = 0;
    v21 = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->configInfo.fIsGame )
    {
      if ( !WindowsIsStringEmpty(spAppInfo._Ptr->configInfo.presenceId._hstring) )
      {
        p_pPresenceWriter = &spAppInfo._Ptr->pPresenceWriter;
        v90[4] = &spAppInfo._Ptr->pPresenceWriter;
        Windows::Internal::StringReference::StringReference(
          &v110,
          (const wchar_t (*)[62])RuntimeClass_Windows_Gaming_GameBar_PresenceServer_Internal_PresenceWriter);
        v90[5] = v56;
        v91 = *v56;
        v57 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
                v91,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> >)p_pPresenceWriter);
        v83 = v57;
        v92 = retaddr;
        if ( v57 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xCFBu,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v57);
      }
      v21 = spAppInfo._Ptr;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(v21->configInfo.presenceId._hstring, 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      v13,
      v17,
      spAppInfo._Ptr->configInfo.fIsGame,
      spAppInfo._Ptr->configInfo.fIsBlocked,
      fIsXboxApp,
      StringRawBuffer);
    v22 = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->configInfo.fIsRestricted )
    {
      ++this->_dwActiveRestrictedApps;
      if ( this->_fInBroadcastMode )
      {
        fNotificationSent = (*((_DWORD *)v22 + 14) & 2) != 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          ShellNotificationType_RestrictedAppLaunchedDuringBroadcast,
          v22,
          0,
          0,
          &fNotificationSent);
        v22 = spAppInfo._Ptr;
      }
    }
    _V0.first.ptr_ = pView;
    if ( pView )
    {
      pView->AddRef(pView);
      v22 = spAppInfo._Ptr;
    }
    _V0.second = 0LL;
    v23 = spAppInfo._Rep;
    v76 = spAppInfo._Rep;
    v84 = v22;
    if ( spAppInfo._Rep )
    {
      _InterlockedIncrement((volatile signed __int32 *)&spAppInfo._Rep->_Uses);
      if ( _V0.second._Rep )
        std::_Ref_count_base::_Decref(_V0.second._Rep);
      v23 = v76;
    }
    _V0.second._Rep = v23;
    _V0.second._Ptr = v84;
    p_activeAppsMap = &this->_activeAppsMap;
    v95 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
            &this->_activeAppsMap,
            (std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > *)&_V0);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      &this->_activeAppsMap,
      &result,
      v24,
      &v95->_Myval,
      v95);
    if ( _V0.second._Rep )
      std::_Ref_count_base::_Decref(_V0.second._Rep);
    v25 = _V0.first.ptr_;
    v96 = _V0.first.ptr_;
    if ( _V0.first.ptr_ )
    {
      _V0.first.ptr_ = 0LL;
      v25->Release(v25);
    }
    if ( configInfo.presenceId._hstring )
      WindowsDeleteString(configInfo.presenceId._hstring);
    goto LABEL_51;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0xCE2u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v18);
  if ( configInfo.presenceId._hstring )
    WindowsDeleteString(configInfo.presenceId._hstring);
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
}
