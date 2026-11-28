/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x1800364C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18003FCC0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180039A0C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180039CD4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x18003BC50 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x18003C110 (-GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x1800500AC (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18008624C (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800862B8 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180086330 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800863A0 (-_Destroy@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800863E0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18009C584 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x18009C918 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x18009E280 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x1800F68EC (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18016059C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801605FC (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180160674 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z @ 0x1801CB548 (--$-0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801CB698 (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x1801CE798 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CF5B4 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x1801CFB24 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801D15D8 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        APPLICATION_VIEW_CHANGE change)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Myhead; // rcx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Parent; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v8; // rbx
  std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *v9; // rbx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v10; // rdx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v11; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v12; // rcx
  HWND__ *v13; // r13
  _DWORD *v14; // rax
  _DWORD *v15; // rbx
  std::_Ref_count_base *v16; // rdx
  HWND__ *v17; // r15
  GameConfigInfo *p_configInfo; // rbx
  int v19; // eax
  Windows::Internal::String *p_presenceId; // rbx
  HSTRING v21; // rcx
  int v22; // ebx
  HRESULT (__fastcall *GetCapturingEnabledForProcess)(IBroadcastDVRComponent *, unsigned int, unsigned __int8 *); // rax
  HRESULT CapturingEnabledForProcess; // eax
  BroadcastDVRActiveAppInfo *v25; // rcx
  BroadcastDVRActiveAppInfo *v26; // rcx
  bool v27; // r8
  IApplicationView *v28; // rcx
  BroadcastDVRActiveAppInfo *v29; // rax
  std::_Ref_count_base *v30; // r15
  BroadcastDVRActiveAppInfo *v31; // r12
  IApplicationView *v32; // rcx
  std::_Ref_count<BroadcastDVRActiveAppInfo> *v33; // rbx
  void (__fastcall *v34)(struct std::_Ref_count<BroadcastDVRActiveAppInfo> *); // rax
  void (__fastcall *v35)(struct std::_Ref_count<BroadcastDVRActiveAppInfo> *); // rax
  BroadcastDVRActiveAppInfo *v36; // rcx
  bool v37; // al
  CreationThreadDispatcher *v38; // rcx
  std::_Ref_count_base *Rep; // rax
  BroadcastDVRActiveAppInfo *v40; // rdx
  std::_Ref_count_base *v41; // rcx
  std::pair<std::nullptr_t,std::nullptr_t> *v42; // rdx
  BroadcastDVRComponent *v43; // rcx
  IApplicationView *v44; // rcx
  std::_Ref_count_base *v45; // rcx
  BroadcastDVRActiveAppInfo *v46; // rax
  std::_Ref_count_base *v47; // rbx
  void (__fastcall *Destroy)(struct std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *); // rax
  void (__fastcall *Delete_this)(struct std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *); // rax
  std::_Ref_count_base *v50; // rdx
  std::_Ref_count_base *v51; // rcx
  IApplicationView *v52; // rcx
  BroadcastDVRComponent *v53; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  BroadcastDVRActiveAppInfo *v55; // r10
  std::pair<std::nullptr_t,std::nullptr_t> *v56; // rdx
  Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter *ptr; // r10
  HRESULT v58; // eax
  unsigned int v59; // eax
  BroadcastDVRActiveAppInfo *v60; // r10
  Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> *p_pPresenceWriter; // rbx
  HSTRING__ **v62; // rax
  HRESULT v63; // eax
  bool fIsGame; // bl
  HWND__ *v65; // rcx
  BroadcastDVRActiveAppInfo *v66; // r9
  unsigned int v67; // eax
  __int64 v68; // r9
  int v69; // ebx
  BroadcastDVRComponent *v70; // rcx
  unsigned int v71; // eax
  bool fIsXboxApp; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int8 fCapturingEnabledForWindow[7]; // [rsp+31h] [rbp-247h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-240h] BYREF
  bool v75; // [rsp+48h] [rbp-230h] BYREF
  bool pfNotificationSent; // [rsp+49h] [rbp-22Fh] BYREF
  bool v77; // [rsp+4Ah] [rbp-22Eh] BYREF
  bool fNotificationSent; // [rsp+4Bh] [rbp-22Dh] BYREF
  bool v79; // [rsp+4Ch] [rbp-22Ch] BYREF
  unsigned int dwProcessId; // [rsp+50h] [rbp-228h] BYREF
  GameConfigInfo configInfo; // [rsp+58h] [rbp-220h] BYREF
  HWND__ *hWnd; // [rsp+80h] [rbp-1F8h] BYREF
  HWND__ *hWndRoot; // [rsp+88h] [rbp-1F0h] BYREF
  int v84; // [rsp+90h] [rbp-1E8h]
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+98h] [rbp-1E0h] BYREF
  BroadcastDVRComponent *v86; // [rsp+A0h] [rbp-1D8h] BYREF
  __int16 v87; // [rsp+A8h] [rbp-1D0h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> v88; // [rsp+B0h] [rbp-1C8h] BYREF
  std::_Ref_count_base *v89[2]; // [rsp+C0h] [rbp-1B8h]
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > _V0; // [rsp+D0h] [rbp-1A8h] BYREF
  IApplicationView *v91; // [rsp+E8h] [rbp-190h]
  __int128 v92; // [rsp+F0h] [rbp-188h]
  int v93; // [rsp+100h] [rbp-178h]
  HRESULT v94; // [rsp+108h] [rbp-170h]
  HRESULT v95; // [rsp+110h] [rbp-168h]
  HSTRING newString; // [rsp+118h] [rbp-160h] BYREF
  std::_Ref_count_base *v97; // [rsp+120h] [rbp-158h]
  BroadcastDVRActiveAppInfo *v98; // [rsp+128h] [rbp-150h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> _Right; // [rsp+130h] [rbp-148h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> v100; // [rsp+140h] [rbp-138h]
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > v101; // [rsp+150h] [rbp-128h] BYREF
  _DWORD *v102; // [rsp+168h] [rbp-110h]
  _DWORD *v103; // [rsp+170h] [rbp-108h]
  void *v104; // [rsp+178h] [rbp-100h]
  Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> *v105; // [rsp+180h] [rbp-F8h]
  HSTRING__ **v106; // [rsp+188h] [rbp-F0h]
  HSTRING__ *v107; // [rsp+190h] [rbp-E8h]
  void *v108; // [rsp+198h] [rbp-E0h]
  const wchar_t *StringRawBuffer; // [rsp+1A0h] [rbp-D8h]
  std::map<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView> >,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > *p_activeAppsMap; // [rsp+1A8h] [rbp-D0h]
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *v111; // [rsp+1B0h] [rbp-C8h]
  IApplicationView *v112; // [rsp+1B8h] [rbp-C0h]
  _DWORD *v113; // [rsp+1C0h] [rbp-B8h]
  _DWORD *v114; // [rsp+1C8h] [rbp-B0h]
  GameConfigInfo *v115; // [rsp+1D0h] [rbp-A8h]
  Windows::Internal::String *v116; // [rsp+1D8h] [rbp-A0h]
  __int64 v117; // [rsp+1E0h] [rbp-98h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > > v118; // [rsp+1E8h] [rbp-90h] BYREF
  _DWORD *v119; // [rsp+1F0h] [rbp-88h]
  HSTRING hstring; // [rsp+1F8h] [rbp-80h]
  _DWORD *v121; // [rsp+200h] [rbp-78h]
  char *v122; // [rsp+208h] [rbp-70h]
  IApplicationView *v123; // [rsp+210h] [rbp-68h]
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >,bool> result; // [rsp+218h] [rbp-60h] BYREF
  Windows::Internal::StringReference v125; // [rsp+228h] [rbp-50h] BYREF
  void *retaddr; // [rsp+278h] [rbp+0h]

  v117 = -2LL;
  v84 = 0;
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
                                              v53,
                                              spAppInfo._Ptr);
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            this,
            ShellNotificationType_AppMinimized,
            v55,
            AppNotificationFlagsFromAppInfo,
            0,
            &pfNotificationSent);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            &this->_focusedGameApp,
            v56);
        }
        else if ( !WindowsIsStringEmpty(spAppInfo._Ptr->configInfo.presenceId._hstring) )
        {
          ptr = spAppInfo._Ptr->pPresenceWriter.ptr_;
          if ( ptr )
          {
            v58 = ptr->UpdatePresence(
                    ptr,
                    (unsigned __int64)spAppInfo._Ptr->hWnd,
                    GameNotificationEvent_LostFocus,
                    spAppInfo._Ptr->configInfo.presenceId._hstring,
                    (Windows::Gaming::GameBar::PresenceServer::Internal::AppIdType)!spAppInfo._Ptr->configInfo.fIsModern);
            if ( v58 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0xB11u,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                v58);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
      }
      if ( pView == this->_focusedApp.first.ptr_ )
      {
        if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 56) & 4) != 0 && this->_fIsXboxAppInFocus )
        {
          this->_fIsXboxAppInFocus = 0;
          BroadcastDVRComponent::NotifyNexusExclusivity(this);
        }
        v52 = this->_focusedApp.first.ptr_;
        if ( v52 )
        {
          this->_focusedApp.first.ptr_ = 0LL;
          v52->Release(v52);
        }
        _Right = 0LL;
        std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(
          &_Right,
          (BroadcastDVRActiveAppInfo *)pView);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&this->_focusedApp.second, &_Right);
        if ( _Right._Rep )
          std::_Ref_count_base::_Decref(_Right._Rep);
      }
    }
    else if ( change == AVC_FORGOTTEN )
    {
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
      if ( v8 != Myhead )
      {
        Rep = v8->_Myval.second._Rep;
        v40 = v8->_Myval.second._Ptr;
        if ( Rep )
          _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
        v41 = spAppInfo._Rep;
        spAppInfo._Rep = Rep;
        spAppInfo._Ptr = v40;
        if ( v41 )
        {
          std::_Ref_count_base::_Decref(v41);
          v40 = spAppInfo._Ptr;
        }
        if ( v40->configInfo.fIsRestricted )
          --this->_dwActiveRestrictedApps;
        std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
          &this->_activeAppsMap,
          &v118,
          (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >)v8);
        if ( spAppInfo._Ptr->configInfo.fIsGame )
        {
          v77 = (*((_DWORD *)spAppInfo._Ptr + 14) & 2) != 0;
          v59 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v43, spAppInfo._Ptr);
          BroadcastDVRComponent::SendShellNotificationToDVR2(this, ShellNotificationType_AppClosed, v60, v59, 0, &v77);
          BroadcastDVRTraceProvider::GameExit();
        }
        if ( pView == this->_focusedGameApp.first.ptr_ )
        {
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            &this->_focusedGameApp,
            v42);
          BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
        }
        if ( pView == this->_focusedApp.first.ptr_ )
        {
          if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 56) & 4) != 0 && this->_fIsXboxAppInFocus )
          {
            this->_fIsXboxAppInFocus = 0;
            BroadcastDVRComponent::NotifyNexusExclusivity(this);
          }
          v44 = this->_focusedApp.first.ptr_;
          if ( v44 )
          {
            this->_focusedApp.first.ptr_ = 0LL;
            v44->Release(v44);
          }
          v88 = 0LL;
          std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(
            &v88,
            (BroadcastDVRActiveAppInfo *)v42);
          v45 = v88._Rep;
          v88._Rep = 0LL;
          v46 = v88._Ptr;
          v88._Ptr = 0LL;
          v47 = this->_focusedApp.second._Rep;
          this->_focusedApp.second._Rep = v45;
          this->_focusedApp.second._Ptr = v46;
          if ( v47 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v47->_Uses, 0xFFFFFFFF) == 1 )
            {
              v47->_Destroy(v47);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v47->_Weaks, 0xFFFFFFFF) == 1 )
                v47->_Delete_this(v47);
            }
          }
        }
      }
    }
LABEL_15:
    v9 = (std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *)spAppInfo._Rep;
    if ( spAppInfo._Rep && _InterlockedExchangeAdd((volatile signed __int32 *)&spAppInfo._Rep->_Uses, 0xFFFFFFFF) == 1 )
    {
      Destroy = v9->_Destroy;
      if ( Destroy == std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Destroy )
        std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Destroy(v9);
      else
        Destroy(v9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9->_Weaks, 0xFFFFFFFF) == 1 )
      {
        Delete_this = v9->_Delete_this;
        if ( Delete_this == std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this )
          std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(v9);
        else
          Delete_this(v9);
      }
    }
    if ( pView )
    {
      spView.ptr_ = 0LL;
      pView->Release(pView);
    }
    return;
  }
  v10 = this->_activeAppsMap._Myhead;
  v11 = v10->_Parent;
  v12 = v10;
  if ( v11->_Isnil )
    goto LABEL_25;
  do
  {
    if ( v11->_Myval.first.ptr_ < pView )
    {
      v11 = v11->_Right;
    }
    else
    {
      v12 = v11;
      v11 = v11->_Left;
    }
  }
  while ( !v11->_Isnil );
  if ( v12 == v10 || pView < v12->_Myval.first.ptr_ )
LABEL_25:
    v12 = this->_activeAppsMap._Myhead;
  if ( v12 != v10 )
  {
    v50 = v12->_Myval.second._Rep;
    v29 = v12->_Myval.second._Ptr;
    if ( v50 )
      _InterlockedIncrement((volatile signed __int32 *)&v50->_Uses);
    v51 = spAppInfo._Rep;
    spAppInfo._Rep = v50;
    spAppInfo._Ptr = v29;
    if ( v51 )
    {
      std::_Ref_count_base::_Decref(v51);
      v29 = spAppInfo._Ptr;
    }
    if ( (*((_BYTE *)v29 + 56) & 1) == 0 && v29->hWnd )
      goto LABEL_55;
    fIsGame = v29->configInfo.fIsGame;
    BroadcastDVRComponent::EvaluateIfViewIsGame(
      this,
      pView,
      &v29->configInfo,
      &fIsXboxApp,
      &hWnd,
      (IApplicationView **)&hWndRoot);
    spAppInfo._Ptr->hWnd = hWnd;
    v65 = hWndRoot;
    spAppInfo._Ptr->hWndRoot = hWndRoot;
    v66 = spAppInfo._Ptr;
    if ( !spAppInfo._Ptr->configInfo.fIsGame && fIsGame )
    {
      v79 = (*((_DWORD *)spAppInfo._Ptr + 14) & 2) != 0;
      v67 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo((BroadcastDVRComponent *)v65, spAppInfo._Ptr);
      *(_BYTE *)(v68 + 16) = 1;
      BroadcastDVRComponent::SendShellNotificationToDVR2(
        this,
        ShellNotificationType_AppClosed,
        spAppInfo._Ptr,
        v67,
        0,
        &v79);
      spAppInfo._Ptr->configInfo.fIsGame = 0;
      v66 = spAppInfo._Ptr;
    }
    *((_DWORD *)v66 + 14) ^= (*((_DWORD *)v66 + 14) ^ (4 * fIsXboxApp)) & 4;
LABEL_54:
    v29 = spAppInfo._Ptr;
LABEL_55:
    *((_DWORD *)v29 + 14) &= ~1u;
    v91 = pView;
    if ( pView )
      pView->AddRef(pView);
    v92 = 0LL;
    v30 = spAppInfo._Rep;
    v31 = spAppInfo._Ptr;
    if ( spAppInfo._Rep )
      _InterlockedIncrement((volatile signed __int32 *)&spAppInfo._Rep->_Uses);
    *((_QWORD *)&v92 + 1) = v30;
    *(_QWORD *)&v92 = v31;
    v91 = 0LL;
    v123 = this->_focusedApp.first.ptr_;
    v32 = v123;
    this->_focusedApp.first.ptr_ = pView;
    if ( v32 )
      v32->Release(v32);
    v92 = 0uLL;
    v33 = (std::_Ref_count<BroadcastDVRActiveAppInfo> *)this->_focusedApp.second._Rep;
    this->_focusedApp.second._Rep = v30;
    this->_focusedApp.second._Ptr = v31;
    if ( v33 && _InterlockedExchangeAdd((volatile signed __int32 *)&v33->_Uses, 0xFFFFFFFF) == 1 )
    {
      v34 = v33->_Destroy;
      if ( v34 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
        std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(v33);
      else
        v34(v33);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v33->_Weaks, 0xFFFFFFFF) == 1 )
      {
        v35 = v33->_Delete_this;
        if ( (char *)v35 == (char *)std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this )
          std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this((std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *)v33);
        else
          v35(v33);
      }
    }
    v36 = spAppInfo._Ptr;
    v37 = (*((_DWORD *)spAppInfo._Ptr + 14) & 4) != 0;
    if ( this->_fIsXboxAppInFocus != v37 )
    {
      this->_fIsXboxAppInFocus = v37;
      BroadcastDVRComponent::NotifyNexusExclusivity(this);
      v36 = spAppInfo._Ptr;
    }
    if ( v36->configInfo.fIsGame )
    {
      BroadcastDVRComponent::OnApplicationViewChangedGameMode(this, pView, change);
      v101.first.ptr_ = pView;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v101);
      std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
        (std::shared_ptr<InputGlobalToolHandler> *)&v101.second,
        (const std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo);
      std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
        &this->_focusedGameApp,
        &v101);
      if ( v101.second._Rep )
        std::_Ref_count_base::_Decref(v101.second._Rep);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v101);
      if ( spAppInfo._Ptr->hWnd )
      {
        v69 = *((_DWORD *)spAppInfo._Ptr + 14);
        v75 = (v69 & 2) != 0;
        BroadcastDVRComponent::RegisterHotkeys(this, 1, 0);
        v71 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v70, spAppInfo._Ptr);
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          ShellNotificationType_AppFocus,
          spAppInfo._Ptr,
          v71,
          (v69 & 2) == 0,
          &v75);
        if ( v75 )
          *((_DWORD *)spAppInfo._Ptr + 14) |= 2u;
      }
    }
    else
    {
      v38 = this->_spDispatcher.ptr_;
      if ( v38 )
      {
        v86 = this;
        v87 = 0;
        CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___(
          (BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> *)v38,
          (unsigned int)&v86);
      }
    }
    goto LABEL_15;
  }
  *(_WORD *)&configInfo.fIsGame = 0;
  *(_WORD *)&configInfo.fIsModern = 0;
  configInfo.fIsAutoGMCpuShared = 0;
  configInfo.AutoGMState = AGMState_Disabled;
  memset(&configInfo.AutoGMCpuProfile, 0, 24);
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    this,
    pView,
    &configInfo,
    &fIsXboxApp,
    &hWnd,
    (IApplicationView **)&hWndRoot);
  fCapturingEnabledForWindow[0] = 1;
  v13 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v14 = operator new(0x58uLL);
  v15 = v14;
  v121 = v14;
  if ( v14 )
  {
    *(_QWORD *)v14 = std::_Ref_count_base::`vftable';
    v14[2] = 1;
    v14[3] = 1;
    *(_QWORD *)v14 = std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    v122 = (char *)(v14 + 4);
    if ( v14 != (_DWORD *)-16LL )
    {
      memset_0(v14 + 4, 0, 0x48uLL);
      v102 = v15 + 8;
      *((_BYTE *)v15 + 32) = 0;
      *((_BYTE *)v15 + 33) = 0;
      *((_BYTE *)v15 + 35) = 0;
      *((_BYTE *)v15 + 36) = 0;
      *((_BYTE *)v15 + 37) = 0;
      v15[10] = 0;
      *((_QWORD *)v15 + 6) = 0LL;
      v15[14] = 0;
      v15[15] = 0;
      v103 = v15 + 16;
      *((_QWORD *)v15 + 8) = 0LL;
      v114 = v15 + 20;
      *((_QWORD *)v15 + 10) = 0LL;
    }
  }
  else
  {
    v15 = 0LL;
  }
  v113 = v15;
  v84 = 1;
  v89[1] = 0LL;
  v89[0] = 0LL;
  v16 = spAppInfo._Rep;
  v100 = spAppInfo;
  spAppInfo._Rep = (std::_Ref_count_base *)v15;
  v119 = v15 + 4;
  spAppInfo._Ptr = (BroadcastDVRActiveAppInfo *)(v15 + 4);
  if ( v100._Rep )
    std::_Ref_count_base::_Decref(v16);
  if ( v89[1] )
    std::_Ref_count_base::_Decref(v89[1]);
  spAppInfo._Ptr->hWnd = v13;
  v17 = hWndRoot;
  spAppInfo._Ptr->hWndRoot = hWndRoot;
  p_configInfo = &spAppInfo._Ptr->configInfo;
  v115 = &spAppInfo._Ptr->configInfo;
  spAppInfo._Ptr->configInfo.fIsGame = configInfo.fIsGame;
  p_configInfo->fIsBlocked = configInfo.fIsBlocked;
  p_configInfo->fIsExplorer = configInfo.fIsExplorer;
  p_configInfo->fIsModern = configInfo.fIsModern;
  p_configInfo->fIsRestricted = configInfo.fIsRestricted;
  p_configInfo->AutoGMState = configInfo.AutoGMState;
  p_configInfo->fIsAutoGMCpuShared = configInfo.fIsAutoGMCpuShared;
  p_configInfo->AutoGMCpuProfile = configInfo.AutoGMCpuProfile;
  p_configInfo->AutoGMGpuProfile = configInfo.AutoGMGpuProfile;
  p_configInfo->AutoGMCpuAlloc = configInfo.AutoGMCpuAlloc;
  v19 = WindowsDuplicateString(configInfo.presenceId._hstring, &newString);
  v93 = v19;
  p_presenceId = &p_configInfo->presenceId;
  v116 = p_presenceId;
  if ( v19 >= 0 )
  {
    hstring = p_presenceId->_hstring;
    v21 = hstring;
    p_presenceId->_hstring = newString;
    WindowsDeleteString(v21);
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (4 * fIsXboxApp)) & 4;
    *((_DWORD *)spAppInfo._Ptr + 14) &= ~2u;
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (32
                                                                           * this->_fAppBroadcastMicrophoneCaptureEnabledByDefault)) & 0x20;
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (this->_fAppBroadcastCameraCaptureEnabledByDefault << 6)) & 0x40;
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (8
                                                                           * this->_fAppCaptureMicrophoneCaptureEnabledByDefault)) & 8;
    *((_DWORD *)spAppInfo._Ptr + 14) ^= (*((_DWORD *)spAppInfo._Ptr + 14) ^ (16
                                                                           * this->_fAppCaptureCameraCaptureEnabledByDefault)) & 0x10;
    v22 = 128;
    *((_DWORD *)spAppInfo._Ptr + 14) |= 0x80u;
    GetCapturingEnabledForProcess = this->GetCapturingEnabledForProcess;
    if ( (char *)GetCapturingEnabledForProcess == (char *)BroadcastDVRComponent::GetCapturingEnabledForProcess )
      CapturingEnabledForProcess = BroadcastDVRComponent::GetCapturingEnabledForProcess(
                                     this,
                                     dwProcessId,
                                     fCapturingEnabledForWindow);
    else
      CapturingEnabledForProcess = GetCapturingEnabledForProcess(this, dwProcessId, fCapturingEnabledForWindow);
    v94 = CapturingEnabledForProcess;
    v104 = retaddr;
    if ( CapturingEnabledForProcess < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xA88u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        CapturingEnabledForProcess);
    if ( !fCapturingEnabledForWindow[0] )
      v22 = 0;
    *((_DWORD *)spAppInfo._Ptr + 14) = v22 | *((_DWORD *)spAppInfo._Ptr + 14) & 0xFFFFFF7F;
    spAppInfo._Ptr->dwGamePanelPid = 0;
    v25 = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->configInfo.fIsGame )
    {
      if ( !WindowsIsStringEmpty(spAppInfo._Ptr->configInfo.presenceId._hstring) )
      {
        p_pPresenceWriter = &spAppInfo._Ptr->pPresenceWriter;
        v105 = &spAppInfo._Ptr->pPresenceWriter;
        Windows::Internal::StringReference::StringReference(
          &v125,
          (const wchar_t (*)[62])RuntimeClass_Windows_Gaming_GameBar_PresenceServer_Internal_PresenceWriter);
        v106 = v62;
        v107 = *v62;
        v63 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
                v107,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter> >)p_pPresenceWriter);
        v95 = v63;
        v108 = retaddr;
        if ( v63 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xA92u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v63);
      }
      v25 = spAppInfo._Ptr;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(v25->configInfo.presenceId._hstring, 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      v13,
      v17,
      spAppInfo._Ptr->configInfo.fIsGame,
      spAppInfo._Ptr->configInfo.fIsBlocked,
      fIsXboxApp,
      StringRawBuffer);
    v26 = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->configInfo.fIsRestricted )
    {
      ++this->_dwActiveRestrictedApps;
      if ( this->_fInBroadcastMode )
      {
        fNotificationSent = (*((_DWORD *)v26 + 14) & 2) != 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          ShellNotificationType_RestrictedAppLaunchedDuringBroadcast,
          v26,
          0,
          0,
          &fNotificationSent);
        v26 = spAppInfo._Ptr;
      }
    }
    _V0.first.ptr_ = pView;
    if ( pView )
    {
      pView->AddRef(pView);
      v26 = spAppInfo._Ptr;
    }
    _V0.second = 0LL;
    v97 = spAppInfo._Rep;
    v98 = v26;
    if ( spAppInfo._Rep )
    {
      _InterlockedIncrement((volatile signed __int32 *)&spAppInfo._Rep->_Uses);
      if ( _V0.second._Rep )
        std::_Ref_count_base::_Decref(_V0.second._Rep);
    }
    _V0.second._Rep = v97;
    _V0.second._Ptr = v98;
    p_activeAppsMap = &this->_activeAppsMap;
    v111 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
             &this->_activeAppsMap,
             &_V0);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      &this->_activeAppsMap,
      &result,
      v27,
      &v111->_Myval,
      v111);
    if ( _V0.second._Rep )
      std::_Ref_count_base::_Decref(_V0.second._Rep);
    v28 = _V0.first.ptr_;
    v112 = _V0.first.ptr_;
    if ( _V0.first.ptr_ )
    {
      _V0.first.ptr_ = 0LL;
      v28->Release(v28);
    }
    if ( configInfo.presenceId._hstring )
      WindowsDeleteString(configInfo.presenceId._hstring);
    goto LABEL_54;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0xA79u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v19);
  if ( configInfo.presenceId._hstring )
    WindowsDeleteString(configInfo.presenceId._hstring);
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
}
