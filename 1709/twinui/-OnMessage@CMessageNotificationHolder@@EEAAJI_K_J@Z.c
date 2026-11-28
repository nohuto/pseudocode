/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18002A540 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18002AAA0 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002DE20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x1800370B0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004EBA0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18005A450 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18005A960 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x1800843D0 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x1800DDDD0 (-OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1800F660C (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  unsigned __int64 celem; // r10
  __int64 v5; // rbx
  __int64 v8; // rax
  IImmersiveWindowMessageNotification *ptr; // r14
  HRESULT (__fastcall *OnMessage)(IImmersiveWindowMessageNotification *, unsigned int, unsigned __int64, __int64); // rax
  const unsigned __int64 *v12; // rdx
  __int64 v13; // r15
  unsigned __int64 *v14; // r11
  __int64 v15; // r10
  __int64 v16; // rcx
  _RTL_CRITICAL_SECTION *v17; // r12
  IImmersiveWindowMessageNotification_vtbl *v18; // rax
  CShellHookNotificationHolder *v19; // rdi
  HRESULT (__fastcall *OnShellHookMessage)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64); // rax
  void (*Release)(void); // rax
  Microsoft::WRL::ComPtr<ITaskService> *v22; // rsi
  ITaskService_vtbl *v23; // rax
  CEdgeUiManager *v24; // rcx
  ITaskService *v25; // rax
  unsigned __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+38h] [rbp-48h]
  unsigned __int64 Message[2]; // [rsp+40h] [rbp-40h]
  __int64 msgParam; // [rsp+50h] [rbp-30h]
  __int128 v30; // [rsp+60h] [rbp-20h]
  __int64 v31; // [rsp+70h] [rbp-10h]

  celem = this->_msgs._celem;
  v5 = 0LL;
  v8 = 0LL;
  if ( !celem )
    return 0LL;
  while ( this->_msgs._parray[v8] != msg )
  {
    if ( ++v8 >= celem )
      return 0LL;
  }
  ptr = this->_spNotify.ptr_;
  OnMessage = ptr->OnMessage;
  if ( (char *)OnMessage != (char *)CImmersiveShellHookService::OnMessage )
  {
    if ( (char *)OnMessage == (char *)CSoftLandingExperienceManager::OnMessage )
    {
      CSoftLandingExperienceManager::OnMessage((CSoftLandingExperienceManager *)ptr, msg, wParam, lParam);
    }
    else if ( (char *)OnMessage == (char *)CImmersiveSessionIdleDetector::OnMessage )
    {
      CImmersiveSessionIdleDetector::OnMessage((CImmersiveSessionIdleDetector *)ptr, msg, wParam, lParam);
    }
    else if ( (char *)OnMessage == (char *)CQuietHoursManager::OnMessage )
    {
      CQuietHoursManager::OnMessage((CQuietHoursManager *)ptr, msg, wParam, lParam);
    }
    else if ( (char *)OnMessage == (char *)CInputDialExperienceManager::OnMessage )
    {
      CInputDialExperienceManager::OnMessage((CInputDialExperienceManager *)ptr, msg, wParam, lParam);
    }
    else if ( (char *)OnMessage == (char *)CMultitaskingViewHotKeyHandler::OnMessage )
    {
      CMultitaskingViewHotKeyHandler::OnMessage((CMultitaskingViewHotKeyHandler *)ptr, msg, wParam, lParam);
    }
    else
    {
      ((void (__fastcall *)(IImmersiveWindowMessageNotification *))OnMessage)(ptr);
    }
    return 0LL;
  }
  if ( msg != LODWORD(ptr[13].__vftable) )
  {
    if ( msg == LODWORD(ptr[15].__vftable) )
    {
      (*((void (__fastcall **)(IImmersiveWindowMessageNotification_vtbl *, unsigned __int64, __int64))ptr[17].QueryInterface
       + 7))(
        ptr[17].__vftable,
        wParam,
        lParam);
    }
    else if ( msg == LODWORD(ptr[16].__vftable) )
    {
      (*((void (__fastcall **)(IImmersiveWindowMessageNotification_vtbl *, unsigned __int64, __int64))ptr[17].QueryInterface
       + 8))(
        ptr[17].__vftable,
        wParam,
        lParam);
    }
    return 0LL;
  }
  v26 = wParam;
  v12 = s_rgShellHookBitArray;
  v13 = 0LL;
  v14 = &v26;
  v15 = 0LL;
  v16 = 0LL;
  while ( (unsigned __int64)(v16 >> 3) < 0x2E )
  {
    if ( *v12 == *v14 )
    {
      v13 |= 1LL << (v16 >> 3);
      ++v12;
      v16 += 8LL;
LABEL_32:
      ++v14;
      v15 += 8LL;
      goto LABEL_12;
    }
    if ( *v12 >= *v14 )
      goto LABEL_32;
    ++v12;
    v16 += 8LL;
LABEL_12:
    if ( (unsigned int)(v15 >> 3) )
      break;
  }
  if ( !v13 )
    return 0LL;
  v17 = (_RTL_CRITICAL_SECTION *)&ptr[20];
  v27 = (_RTL_CRITICAL_SECTION *)&ptr[20];
  EnterCriticalSection((LPCRITICAL_SECTION)&ptr[20]);
  *(_QWORD *)&v30 = v13;
  *((_QWORD *)&v30 + 1) = wParam;
  v31 = lParam;
  *(_OWORD *)Message = v30;
  msgParam = lParam;
  if ( !ptr[8].__vftable )
    goto LABEL_22;
  while ( 2 )
  {
    v18 = ptr[7].__vftable;
    v19 = (CShellHookNotificationHolder *)*((_QWORD *)&v18->QueryInterface + v5);
    if ( v19 )
    {
      v19->AddRef((IUnknown *)*((_QWORD *)&v18->QueryInterface + v5));
      OnShellHookMessage = (HRESULT (__fastcall *)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64))v19->OnShellHookMessage;
      if ( OnShellHookMessage == CShellHookNotificationHolder::OnShellHookMessage )
      {
        if ( (v19->_ullNotifyMask & Message[0]) != 0 )
        {
          v22 = (Microsoft::WRL::ComPtr<ITaskService> *)v19->_spNotify.ptr_;
          v23 = v22->ptr_[3].__vftable;
          if ( v23 == (ITaskService_vtbl *)CGlobalRudeWindowManager::OnShellHookMessage )
          {
            CGlobalRudeWindowManager::OnShellHookMessage(
              (CGlobalRudeWindowManager *)v19->_spNotify.ptr_,
              Message[1],
              msgParam);
          }
          else if ( v23 == (ITaskService_vtbl *)CBamThrottleSettings::OnShellHookMessage )
          {
            CBamThrottleSettings::OnShellHookMessage(
              (CBamThrottleSettings *)v19->_spNotify.ptr_,
              Message[1],
              (HWND)msgParam);
          }
          else if ( v23 == (ITaskService_vtbl *)CInputDialExperienceManager::OnShellHookMessage )
          {
            CInputDialExperienceManager::OnShellHookMessage(
              (CInputDialExperienceManager *)v19->_spNotify.ptr_,
              Message[1],
              msgParam);
          }
          else if ( v23 == (ITaskService_vtbl *)CAccessibilityDock::OnShellHookMessage )
          {
            v25 = v22[4].ptr_;
            if ( v25 && (ITaskService *)msgParam == v25 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22 + 6);
              CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)&v22[-14]);
            }
          }
          else if ( v23 == (ITaskService_vtbl *)CKeyboardOcclusionMitigation::OnShellHookMessage )
          {
            CKeyboardOcclusionMitigation::OnShellHookMessage(
              (CKeyboardOcclusionMitigation *)v19->_spNotify.ptr_,
              Message[1],
              (HWND__ *)msgParam);
          }
          else
          {
            v24 = (CEdgeUiManager *)v19->_spNotify.ptr_;
            if ( v23 == (ITaskService_vtbl *)CEdgeUiManager::OnShellHookMessage )
              CEdgeUiManager::OnShellHookMessage(v24, Message[1], msgParam);
            else
              ((void (__fastcall *)(CEdgeUiManager *, unsigned __int64, __int64))v23)(v24, Message[1], msgParam);
          }
        }
      }
      else
      {
        OnShellHookMessage(v19, Message[0], Message[1], msgParam);
      }
      Release = (void (*)(void))v19->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
      {
        if ( _InterlockedExchangeAdd(&v19->refcount_, 0xFFFFFFFF) == 1 )
        {
          ((void (__fastcall *)(CShellHookNotificationHolder *, __int64))v19->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>)(
            v19,
            1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            Release = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
            goto LABEL_60;
          }
        }
      }
      else
      {
LABEL_60:
        Release();
      }
    }
    if ( (IImmersiveWindowMessageNotification_vtbl *)++v5 < ptr[8].__vftable )
      continue;
    break;
  }
  v17 = v27;
LABEL_22:
  LeaveCriticalSection(v17);
  return 0LL;
}
