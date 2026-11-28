/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18007D7B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x18007D7A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x18004E00C (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180051834 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180052AB8 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180052C1C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180052C5C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017CD2C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18017F044 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180182C80 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180184F3C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(
        BroadcastDVRComponent *this,
        const _GUID *pImmersiveApp,
        IMM_APP_CHANGED changes)
{
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *p_focusedApp; // r13
  IApplicationView *ptr; // r15
  IApplicationView *v7; // rdi
  std::_Ref_count_base *Rep; // r14
  BroadcastDVRActiveAppInfo *v9; // rbx
  const _GUID *v10; // r15
  IImmersiveApplication *v11; // rcx
  IApplicationView *v12; // rcx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> *v13; // rcx
  bool fLaunchOverlay; // r15
  BroadcastDVRComponent *v15; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  const _GUID *v18; // r12
  Microsoft::WRL::ComPtr<IWinRTApplicationView> *v19; // rdi
  BroadcastDVRActiveAppInfo *v20; // rdx
  BroadcastDVRComponent *v21; // rcx
  BroadcastDVRActiveAppInfo *v22; // r14
  unsigned int v23; // eax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  std::_Ref_count_base *v26; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> > p; // [rsp+50h] [rbp-31h] BYREF
  _BYTE spAppInfo[24]; // [rsp+58h] [rbp-29h] OVERLAPPED BYREF
  HWND__ *hWndRoot; // [rsp+70h] [rbp-11h] BYREF
  HWND__ *v33; // [rsp+78h] [rbp-9h] BYREF
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > v34; // [rsp+80h] [rbp-1h] BYREF
  __int64 v35; // [rsp+98h] [rbp+17h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > > result; // [rsp+A0h] [rbp+1Fh] BYREF
  bool fNotificationSent; // [rsp+E8h] [rbp+67h] BYREF
  const _GUID *v38; // [rsp+F0h] [rbp+6Fh]
  int fIsEqual; // [rsp+100h] [rbp+7Fh] BYREF

  v38 = pImmersiveApp;
  v35 = -2LL;
  p.ptr_ = 0LL;
  spAppView.ptr_ = 0LL;
  p_focusedApp = &this->_focusedApp;
  ptr = this->_focusedApp.first.ptr_;
  v7 = ptr;
  spWinRTView.ptr_ = (IWinRTApplicationView *)ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  *(_OWORD *)&spAppInfo[8] = 0LL;
  Rep = this->_focusedApp.second._Rep;
  v9 = this->_focusedApp.second._Ptr;
  if ( Rep )
  {
    _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
    v7 = (IApplicationView *)spWinRTView.ptr_;
  }
  *(_QWORD *)&spAppInfo[16] = Rep;
  *(_QWORD *)&spAppInfo[8] = v9;
  fIsEqual = 0;
  if ( ptr )
  {
    if ( v7->QueryInterface(v7, &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2, (void **)&p.ptr_) >= 0
      && ((int (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *, Microsoft::WRL::ComPtr<IApplicationView> *))p.ptr_->ptr_[3].__vftable)(
           p.ptr_,
           &spAppView) >= 0 )
    {
      v10 = v38;
      if ( spAppView.ptr_->GetPosition(spAppView.ptr_, v38, (void **)&fIsEqual) >= 0 )
      {
        if ( fIsEqual )
        {
          if ( changes == IAC_PRESENTEDWINDOWCHANGED )
          {
            hWndRoot = 0LL;
            spImmersiveApp.ptr_ = 0LL;
            if ( (*(int (__fastcall **)(const _GUID *, __int64, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplication> *))(*(_QWORD *)&v10->Data1 + 24LL))(
                   v10,
                   1LL,
                   &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                   &spImmersiveApp) >= 0
              && spImmersiveApp.ptr_->GetApplicationId(spImmersiveApp.ptr_, (wchar_t **)&hWndRoot) >= 0
              && v9
              && hWndRoot != v9->hWnd )
            {
              v9->hWnd = hWndRoot;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveApp);
              if ( (*(int (__fastcall **)(const _GUID *, __int64, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplication> *))(*(_QWORD *)&v10->Data1 + 24LL))(
                     v10,
                     5LL,
                     &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                     &spImmersiveApp) >= 0 )
              {
                v33 = 0LL;
                spImmersiveApp.ptr_->GetApplicationId(spImmersiveApp.ptr_, (wchar_t **)&v33);
                v9->hWndRoot = v33;
              }
              if ( v9->configInfo.fIsGame )
              {
                v34.first.ptr_ = v7;
                Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&v34);
                std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
                  (std::shared_ptr<InputGlobalToolHandler> *)&v34.second,
                  (const std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo[8]);
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
                  &this->_focusedGameApp,
                  &v34);
                if ( v34.second._Rep )
                  std::_Ref_count_base::_Decref(v34.second._Rep);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v34);
                fNotificationSent = (*((_DWORD *)v9 + 14) & 2) != 0;
                fLaunchOverlay = v9->configInfo.fIsGame && (*((_BYTE *)v9 + 56) & 2) == 0;
                BroadcastDVRComponent::RegisterHotkeys(this, 1, 0);
                AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v15, v9);
                BroadcastDVRComponent::SendShellNotificationToDVR2(
                  this,
                  ShellNotificationType_AppFocus,
                  v9,
                  AppNotificationFlagsFromAppInfo,
                  fLaunchOverlay,
                  &fNotificationSent);
                if ( fNotificationSent )
                  *((_DWORD *)v9 + 14) |= 2u;
                BroadcastDVRComponent::EvaluateAppForGameMode(this, v7, v9);
              }
            }
            v11 = spImmersiveApp.ptr_;
            if ( spImmersiveApp.ptr_ )
            {
              spImmersiveApp.ptr_ = 0LL;
              v11->Release(v11);
            }
          }
          else if ( changes == IAC_CLOSED )
          {
            Left = this->_activeAppsMap._Myhead->_Left;
            v18 = v38;
            while ( 1 )
            {
              if ( Left == this->_activeAppsMap._Myhead )
              {
                v7 = (IApplicationView *)spWinRTView.ptr_;
                goto LABEL_17;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(
                (Microsoft::WRL::ComPtr<IApplicationView> *)&spWinRTView,
                &Left->_Myval.first);
              if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                     (Microsoft::WRL::ComPtr<IApplicationView> *)&spWinRTView,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&p) >= 0 )
              {
                *(_DWORD *)spAppInfo = 0;
                v19 = p.ptr_;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
                if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *, Microsoft::WRL::ComPtr<IApplicationView> *))v19->ptr_[3].__vftable)(
                       v19,
                       &spAppView) >= 0
                  && spAppView.ptr_->GetPosition(spAppView.ptr_, v18, (void **)spAppInfo) >= 0
                  && *(_DWORD *)spAppInfo )
                {
                  break;
                }
              }
              if ( !Left->_Isnil )
              {
                Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Right;
                if ( Right->_Isnil )
                {
                  for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Parent;
                        !i->_Isnil
                     && Left == (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i->_Right;
                        i = i->_Parent )
                  {
                    Left = (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i;
                  }
                }
                else
                {
                  i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
                }
                Left = (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i;
              }
            }
            std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
              (std::shared_ptr<BroadcastDVRActiveAppInfo> *)&spAppInfo[8],
              &Left->_Myval.second);
            v22 = *(BroadcastDVRActiveAppInfo **)&spAppInfo[8];
            if ( **(_QWORD **)&spAppInfo[8]
              && (*(_BYTE *)(*(_QWORD *)&spAppInfo[8] + 16LL) || (*(_BYTE *)(*(_QWORD *)&spAppInfo[8] + 56LL) & 2) != 0) )
            {
              fNotificationSent = (*(_DWORD *)(*(_QWORD *)&spAppInfo[8] + 56LL) & 2) != 0;
              v23 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                      v21,
                      *(BroadcastDVRActiveAppInfo **)&spAppInfo[8]);
              BroadcastDVRComponent::SendShellNotificationToDVR2(
                this,
                ShellNotificationType_AppClosed,
                v22,
                v23,
                0,
                &fNotificationSent);
            }
            v7 = (IApplicationView *)spWinRTView.ptr_;
            if ( spWinRTView.ptr_ == (IWinRTApplicationView *)this->_focusedGameApp.first.ptr_ )
            {
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
                &this->_focusedGameApp,
                v20);
              BroadcastDVRComponent::RegisterHotkeys(this, 0, 0);
            }
            if ( v7 == p_focusedApp->first.ptr_ )
            {
              if ( (*((_BYTE *)this->_focusedApp.second._Ptr + 56) & 4) != 0 && this->_fIsXboxAppInFocus )
              {
                this->_fIsXboxAppInFocus = 0;
                BroadcastDVRComponent::NotifyNexusExclusivity(this);
              }
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
                p_focusedApp,
                v20);
            }
            if ( v22->configInfo.fIsRestricted )
              --this->_dwActiveRestrictedApps;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
              &this->_activeAppsMap,
              &result,
              (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> > > > >)Left);
            Rep = *(std::_Ref_count_base **)&spAppInfo[16];
          }
        }
      }
    }
  }
LABEL_17:
  if ( Rep )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Rep->_Uses, 0xFFFFFFFF) == 1 )
    {
      v26 = *(std::_Ref_count_base **)&spAppInfo[16];
      (***(void (__fastcall ****)(_QWORD))&spAppInfo[16])(*(_QWORD *)&spAppInfo[16]);
      std::_Ref_count_base::_Decwref(v26);
    }
    v7 = (IApplicationView *)spWinRTView.ptr_;
  }
  if ( v7 )
  {
    spWinRTView.ptr_ = 0LL;
    v7->Release(v7);
  }
  v12 = spAppView.ptr_;
  if ( spAppView.ptr_ )
  {
    spAppView.ptr_ = 0LL;
    v12->Release(v12);
  }
  v13 = p.ptr_;
  if ( p.ptr_ )
  {
    p.ptr_ = 0LL;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IWinRTApplicationView> *))v13->ptr_[2].__vftable)(v13);
  }
}
