/*
 * XREFs of ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802C3580
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CB8F0 (-v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x18007DF74 (--0StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802C2154 (--1-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Destroy@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802C2744 (-Destroy@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ @ 0x1802C3B28 (-StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C3C48 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802CA40C (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802CAF08 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x1802CB19C (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 *     ?_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z @ 0x1802CB38C (-_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802CB6FC (-reset@-$shared_object@V-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1803B254C (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18047E150 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18047E914 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::ShowLauncherTipContextMenu(
        CLauncherTipContextMenu *this,
        Geometry::CPoint *pptLocation)
{
  bool v4; // r15
  signed int v5; // ebx
  char OwningThread; // dl
  int right; // eax
  int v8; // ecx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v9; // rdx
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rcx
  LANGID ThreadUILanguage; // ax
  int v12; // eax
  BOOL v13; // esi
  signed int LastError; // eax
  _RTL_CRITICAL_SECTION_DEBUG *v15; // rcx
  IRealmActivationHistory *ptr; // rcx
  unsigned __int64 celem; // rdx
  unsigned __int64 i; // rdi
  CapabilityUtils::CapabilityDisplayData *v19; // rcx
  HRESULT v20; // edx
  Geometry::CPoint pt; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IRealmActivationHistory> spRealActivationHistory; // [rsp+48h] [rbp-B8h] BYREF
  CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *> > srgRenderingData; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT rcAnchor; // [rsp+70h] [rbp-90h] BYREF
  CLauncherTelemetry::LauncherTipContextMenuShow showMenuActivity; // [rsp+80h] [rbp-80h] BYREF

  *(_QWORD *)&showMenuActivity.m_activityData.m_stopCountExpected = 1LL;
  showMenuActivity.m_callbackHolder.m_ppThreadList = 0LL;
  showMenuActivity.m_callbackHolder.m_pCallback = &showMenuActivity;
  showMenuActivity.m_callbackHolder.m_pNext = 0LL;
  showMenuActivity.m_callbackHolder.m_pCallContext = &showMenuActivity.m_activityData.m_callContext;
  showMenuActivity.m_callbackHolder.m_threadId = 0;
  showMenuActivity.m_pActivityData = &showMenuActivity.m_activityData;
  showMenuActivity.m_activityData.m_State = Created;
  showMenuActivity.m_activityData.m_callContext.contextName = "LauncherTipContextMenuShow";
  showMenuActivity.m_activityData.m_HasRelatedId = 0;
  showMenuActivity.m_activityData.m_callContext.m_ownsMessage = 0;
  showMenuActivity.m_activityData.m_callContext.contextId = 0;
  showMenuActivity.m_activityData.m_callContext.contextMessage = 0LL;
  wil::StoredFailureInfo::StoredFailureInfo(&showMenuActivity.m_activityData.m_failure);
  showMenuActivity.m_activityData.m_lock.m_lock.Value = 0LL;
  showMenuActivity.__vftable = (CLauncherTelemetry::LauncherTipContextMenuShow_vtbl *)CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  showMenuActivity.m_sharedActivityData.m_pCopy = 0LL;
  CLauncherTelemetry::LauncherTipContextMenuShow::StartActivity(&showMenuActivity);
  EnterCriticalSection((LPCRITICAL_SECTION)&this->_rgCommands._parrayT);
  v4 = !s_fAlreadyBeingShown;
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->_rgCommands._parrayT);
  if ( v4 )
  {
    v5 = CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)((char *)this - 88), pptLocation);
    if ( v5 < 0 )
      goto LABEL_34;
  }
  pt = 0LL;
  v5 = -2147467259;
  if ( pptLocation )
  {
    pt = *pptLocation;
  }
  else
  {
    rcAnchor = 0LL;
    CLauncherTipContextMenu::_GetWorkArea((CLauncherTipContextMenu *)((char *)this - 88), &rcAnchor);
    OwningThread = (char)this->_csEnumeration.OwningThread;
    right = rcAnchor.right;
    if ( !OwningThread )
      right = rcAnchor.left;
    spRealActivationHistory.ptr_ = (IRealmActivationHistory *)__PAIR64__(rcAnchor.bottom, right);
    pt.y = rcAnchor.bottom - 1;
    pt.x = right + (OwningThread != 0 ? -1 : 1);
  }
  if ( SetForegroundWindow((HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable) )
  {
    if ( pptLocation )
    {
      if ( LOBYTE(this->_csEnumeration.OwningThread) )
        v8 = pt.x - 5;
      else
        v8 = pt.x + 5;
      SetCursorPos(v8, pt.y - 5);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&this->_rgCommands._parrayT);
    s_fAlreadyBeingShown = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&this->_rgCommands._parrayT);
    if ( v4 )
    {
      v9 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
      DebugInfo = this->_csEnumeration.DebugInfo;
      memset(&srgRenderingData, 0, sizeof(srgRenderingData));
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        (HMENU__ *)DebugInfo,
        (HWND__ *)v9,
        &pt,
        ICMO_USEDARKTHEME|ICMO_FORCEMOUSESTYLING,
        &srgRenderingData);
      ThreadUILanguage = GetThreadUILanguage();
      v12 = IsBiDiLocale(ThreadUILanguage);
      v13 = TrackPopupMenu(
              (HMENU)this->_csEnumeration.DebugInfo,
              v12 != 0 ? 41258 : 8482,
              pt.x,
              pt.y,
              0,
              (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable,
              0LL);
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(
        (HMENU__ *)this->_csEnumeration.DebugInfo,
        (HWND__ *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable);
      if ( v13 <= 0 )
      {
        LastError = GetLastError();
        v5 = LastError;
        if ( LastError > 0 )
          v5 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        if ( v13 < 4000 )
        {
          CLauncherTipContextMenu::_ExecuteCommand((CLauncherTipContextMenu *)((char *)this - 88), v13);
        }
        else
        {
          rcAnchor.left = pt.x;
          rcAnchor.bottom = pt.y;
          rcAnchor.right = pt.x + 1;
          rcAnchor.top = pt.y - 1;
          CLauncherTipContextMenu::_ExecuteShutdownCommand(
            (CLauncherTipContextMenu *)((char *)this - 88),
            v13 - 4000,
            &rcAnchor);
        }
        v5 = 0;
      }
      if ( v13 <= 0
        && GetForegroundWindow() == (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable )
      {
        v15 = this[-1]._csContextMenuDisplay.DebugInfo;
        spRealActivationHistory.ptr_ = 0LL;
        if ( IUnknown_QueryService(
               (IUnknown *)v15,
               &IID_IRealmActivationHistory,
               &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
               (void **)&spRealActivationHistory.ptr_) >= 0 )
          spRealActivationHistory.ptr_->SetActiveApp(spRealActivationHistory.ptr_, IAR_CURRENT);
        ptr = spRealActivationHistory.ptr_;
        if ( spRealActivationHistory.ptr_ )
        {
          spRealActivationHistory.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&this->_rgCommands._parrayT);
      s_fAlreadyBeingShown = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->_rgCommands._parrayT);
      celem = srgRenderingData._celem;
      for ( i = 0LL; i < celem; ++i )
      {
        v19 = (CapabilityUtils::CapabilityDisplayData *)srgRenderingData._parray[i];
        if ( v19 )
        {
          CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v19, celem);
          celem = srgRenderingData._celem;
        }
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&srgRenderingData);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&srgRenderingData);
    }
    else
    {
      v5 = 0;
    }
LABEL_34:
    v20 = 0;
    if ( v5 == -2147483638 )
      goto LABEL_36;
  }
  v20 = v5;
LABEL_36:
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &showMenuActivity,
    v20);
  showMenuActivity.__vftable = (CLauncherTelemetry::LauncherTipContextMenuShow_vtbl *)CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&showMenuActivity);
  wil::details::shared_object<wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&showMenuActivity.m_sharedActivityData);
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>(&showMenuActivity.m_activityData);
  if ( showMenuActivity.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&showMenuActivity.m_callbackHolder);
  return (unsigned int)v5;
}
