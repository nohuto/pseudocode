/*
 * XREFs of ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18002A540 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18002AAA0 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ??_GCMessageNotificationHolder@@UEAAPEAXI@Z @ 0x18002CF50 (--_GCMessageNotificationHolder@@UEAAPEAXI@Z.c)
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

LRESULT __fastcall CImmersiveWindowMessageService::s_MessageMsgWndProc(
        HWND hwnd,
        UINT msg,
        WPARAM wParam,
        LPARAM lParam)
{
  UINT v4; // r12d
  LPARAM v5; // r14
  WPARAM v6; // r15
  HWND v7; // r13
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  unsigned __int64 v10; // rdi
  CMessageNotificationHolder *v11; // rbx
  HRESULT (__fastcall *OnMessage)(IImmersiveWindowMessageNotificationInternal *, unsigned int, unsigned __int64, __int64); // rax
  unsigned __int64 celem; // rcx
  __int64 v14; // rax
  void (*DecrementObjectCount)(void); // rax
  IImmersiveWindowMessageNotification *ptr; // r12
  HRESULT (__fastcall *v18)(CSoftLandingExperienceManager *, unsigned int, unsigned __int64, __int64); // rax
  const unsigned __int64 *v19; // r9
  const unsigned __int64 *v20; // r11
  __int64 v21; // rsi
  __int64 v22; // r10
  __int64 v23; // r8
  _RTL_CRITICAL_SECTION *v24; // r13
  __int64 v25; // r14
  IImmersiveWindowMessageNotification_vtbl *v26; // rax
  CShellHookNotificationHolder *v27; // rsi
  HRESULT (__fastcall *OnShellHookMessage)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64); // rax
  void (*Release)(void); // rax
  Microsoft::WRL::ComPtr<ITaskService> *v30; // r15
  ITaskService_vtbl *v31; // rax
  CEdgeUiManager *v32; // rcx
  ITaskService *v33; // rax
  CMultitaskingViewHotKeyHandler *v34; // rcx
  void (__fastcall *v35)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal> *); // rax
  unsigned int v36[4]; // [rsp+30h] [rbp-79h]
  HWND__ *__formal; // [rsp+40h] [rbp-69h]
  unsigned __int64 Message[2]; // [rsp+50h] [rbp-59h]
  unsigned __int64 Messagea[2]; // [rsp+50h] [rbp-59h]
  LONG_PTR v40; // [rsp+78h] [rbp-31h]
  __int64 v41; // [rsp+80h] [rbp-29h]
  __int64 v42; // [rsp+88h] [rbp-21h] BYREF
  CMessageNotificationHolder *v43; // [rsp+90h] [rbp-19h]
  _RTL_CRITICAL_SECTION *v44; // [rsp+98h] [rbp-11h]
  __int128 v45; // [rsp+A0h] [rbp-9h]
  HWND__ *v46; // [rsp+B0h] [rbp+7h]

  v4 = msg;
  v5 = lParam;
  v6 = wParam;
  v7 = hwnd;
  WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
  v40 = WindowLongPtrW;
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    LODWORD(Message[0]) = v4;
    Message[1] = v6;
    v10 = 0LL;
    *(_OWORD *)v36 = *(_OWORD *)Message;
    __formal = (HWND__ *)v5;
    v41 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 224) )
    {
      while ( 1 )
      {
        v11 = *(CMessageNotificationHolder **)(*(_QWORD *)(v9 + 216) + 8 * v10);
        v43 = v11;
        if ( !v11 )
          goto LABEL_10;
        v11->AddRef(v11);
        OnMessage = v11->OnMessage;
        if ( (char *)OnMessage != (char *)CMessageNotificationHolder::OnMessage )
        {
          OnMessage(v11, v36[0], *(_QWORD *)&v36[2], (__int64)__formal);
          goto LABEL_8;
        }
        celem = v11->_msgs._celem;
        v14 = 0LL;
        if ( !celem )
          goto LABEL_8;
        while ( v11->_msgs._parray[v14] != v36[0] )
        {
          if ( ++v14 >= celem )
            goto LABEL_8;
        }
        ptr = v11->_spNotify.ptr_;
        v18 = (HRESULT (__fastcall *)(CSoftLandingExperienceManager *, unsigned int, unsigned __int64, __int64))ptr->OnMessage;
        if ( (char *)v18 != (char *)CImmersiveShellHookService::OnMessage )
        {
          if ( v18 == CSoftLandingExperienceManager::OnMessage )
          {
            CSoftLandingExperienceManager::OnMessage(
              (CSoftLandingExperienceManager *)v11->_spNotify.ptr_,
              v36[0],
              *(unsigned __int64 *)&v36[2],
              (__int64)__formal);
          }
          else if ( (char *)v18 == (char *)CImmersiveSessionIdleDetector::OnMessage )
          {
            CImmersiveSessionIdleDetector::OnMessage(
              (CImmersiveSessionIdleDetector *)v11->_spNotify.ptr_,
              v36[0],
              *(unsigned __int64 *)&v36[2],
              (__int64)__formal);
          }
          else if ( (char *)v18 == (char *)CQuietHoursManager::OnMessage )
          {
            CQuietHoursManager::OnMessage(
              (CQuietHoursManager *)v11->_spNotify.ptr_,
              v36[0],
              *(unsigned __int64 *)&v36[2],
              (__int64)__formal);
          }
          else if ( (char *)v18 == (char *)CInputDialExperienceManager::OnMessage )
          {
            CInputDialExperienceManager::OnMessage(
              (CInputDialExperienceManager *)v11->_spNotify.ptr_,
              v36[0],
              *(unsigned __int64 *)&v36[2],
              (__int64)__formal);
          }
          else
          {
            v34 = (CMultitaskingViewHotKeyHandler *)v11->_spNotify.ptr_;
            if ( (char *)v18 == (char *)CMultitaskingViewHotKeyHandler::OnMessage )
              CMultitaskingViewHotKeyHandler::OnMessage(v34, v36[0], *(unsigned __int64 *)&v36[2], (__int64)__formal);
            else
              v18((CSoftLandingExperienceManager *)v34, v36[0], *(_QWORD *)&v36[2], (__int64)__formal);
          }
          goto LABEL_8;
        }
        if ( v36[0] != LODWORD(ptr[13].__vftable) )
        {
          if ( v36[0] == LODWORD(ptr[15].__vftable) )
          {
            (*((void (__fastcall **)(IImmersiveWindowMessageNotification_vtbl *, _QWORD, HWND__ *))ptr[17].QueryInterface
             + 7))(
              ptr[17].__vftable,
              *(_QWORD *)&v36[2],
              __formal);
          }
          else if ( v36[0] == LODWORD(ptr[16].__vftable) )
          {
            (*((void (__fastcall **)(IImmersiveWindowMessageNotification_vtbl *, _QWORD, HWND__ *))ptr[17].QueryInterface
             + 8))(
              ptr[17].__vftable,
              *(_QWORD *)&v36[2],
              __formal);
          }
          goto LABEL_8;
        }
        v19 = s_rgShellHookBitArray;
        v20 = (const unsigned __int64 *)&v42;
        v21 = 0LL;
        v42 = *(_QWORD *)&v36[2];
        v22 = 0LL;
        v23 = 0LL;
        while ( (unsigned __int64)(v23 >> 3) < 0x2E )
        {
          if ( *v19 == *v20 )
          {
            v21 |= 1LL << (v23 >> 3);
            ++v19;
            v23 += 8LL;
LABEL_41:
            ++v20;
            v22 += 8LL;
            goto LABEL_20;
          }
          if ( *v19 >= *v20 )
            goto LABEL_41;
          ++v19;
          v23 += 8LL;
LABEL_20:
          if ( (unsigned int)(v22 >> 3) )
            break;
        }
        if ( !v21 )
          goto LABEL_31;
        v24 = (_RTL_CRITICAL_SECTION *)&ptr[20];
        v44 = (_RTL_CRITICAL_SECTION *)&ptr[20];
        EnterCriticalSection((LPCRITICAL_SECTION)&ptr[20]);
        *((_QWORD *)&v45 + 1) = *(_QWORD *)&v36[2];
        v25 = 0LL;
        *(_QWORD *)&v45 = v21;
        v46 = __formal;
        *(_OWORD *)Messagea = v45;
        if ( !ptr[8].__vftable )
          goto LABEL_30;
        while ( 2 )
        {
          v26 = ptr[7].__vftable;
          v27 = (CShellHookNotificationHolder *)*((_QWORD *)&v26->QueryInterface + v25);
          if ( v27 )
          {
            v27->AddRef((IUnknown *)*((_QWORD *)&v26->QueryInterface + v25));
            OnShellHookMessage = (HRESULT (__fastcall *)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64))v27->OnShellHookMessage;
            if ( OnShellHookMessage == CShellHookNotificationHolder::OnShellHookMessage )
            {
              if ( (v27->_ullNotifyMask & Messagea[0]) != 0 )
              {
                v30 = (Microsoft::WRL::ComPtr<ITaskService> *)v27->_spNotify.ptr_;
                v31 = v30->ptr_[3].__vftable;
                if ( v31 == (ITaskService_vtbl *)CGlobalRudeWindowManager::OnShellHookMessage )
                {
                  CGlobalRudeWindowManager::OnShellHookMessage(
                    (CGlobalRudeWindowManager *)v27->_spNotify.ptr_,
                    Messagea[1],
                    (__int64)__formal);
                }
                else if ( v31 == (ITaskService_vtbl *)CBamThrottleSettings::OnShellHookMessage )
                {
                  CBamThrottleSettings::OnShellHookMessage(
                    (CBamThrottleSettings *)v27->_spNotify.ptr_,
                    Messagea[1],
                    __formal);
                }
                else if ( v31 == (ITaskService_vtbl *)CInputDialExperienceManager::OnShellHookMessage )
                {
                  CInputDialExperienceManager::OnShellHookMessage(
                    (CInputDialExperienceManager *)v27->_spNotify.ptr_,
                    Messagea[1],
                    (__int64)__formal);
                }
                else if ( v31 == (ITaskService_vtbl *)CAccessibilityDock::OnShellHookMessage )
                {
                  v33 = v30[4].ptr_;
                  if ( v33 && __formal == (HWND__ *)v33 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30 + 6);
                    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)&v30[-14]);
                  }
                }
                else if ( v31 == (ITaskService_vtbl *)CKeyboardOcclusionMitigation::OnShellHookMessage )
                {
                  CKeyboardOcclusionMitigation::OnShellHookMessage(
                    (CKeyboardOcclusionMitigation *)v27->_spNotify.ptr_,
                    Messagea[1],
                    __formal);
                }
                else
                {
                  v32 = (CEdgeUiManager *)v27->_spNotify.ptr_;
                  if ( v31 == (ITaskService_vtbl *)CEdgeUiManager::OnShellHookMessage )
                    CEdgeUiManager::OnShellHookMessage(v32, Messagea[1], (__int64)__formal);
                  else
                    ((void (__fastcall *)(CEdgeUiManager *, unsigned __int64, HWND__ *))v31)(v32, Messagea[1], __formal);
                }
              }
            }
            else
            {
              OnShellHookMessage(v27, Messagea[0], Messagea[1], (__int64)__formal);
            }
            Release = (void (*)(void))v27->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
            {
              if ( _InterlockedExchangeAdd(&v27->refcount_, 0xFFFFFFFF) == 1 )
              {
                ((void (__fastcall *)(CShellHookNotificationHolder *, __int64))v27->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>)(
                  v27,
                  1LL);
                if ( Microsoft::WRL::Details::ModuleBase::module_ )
                {
                  Release = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
                  goto LABEL_76;
                }
              }
            }
            else
            {
LABEL_76:
              Release();
            }
          }
          if ( (IImmersiveWindowMessageNotification_vtbl *)++v25 < ptr[8].__vftable )
            continue;
          break;
        }
        v11 = v43;
        v10 = v41;
        v24 = v44;
LABEL_30:
        LeaveCriticalSection(v24);
LABEL_31:
        v9 = v40;
LABEL_8:
        DecrementObjectCount = (void (*)(void))v11->Release;
        if ( (char *)DecrementObjectCount == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release )
        {
          if ( _InterlockedExchangeAdd(&v11->refcount_, 0xFFFFFFFF) == 1 )
          {
            v35 = v11->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>;
            if ( (char *)v35 == (char *)CMessageNotificationHolder::`scalar deleting destructor' )
              CMessageNotificationHolder::`scalar deleting destructor'(v11, 1u);
            else
              ((void (__fastcall *)(CMessageNotificationHolder *, __int64))v35)(v11, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
              goto LABEL_66;
            }
          }
        }
        else
        {
LABEL_66:
          DecrementObjectCount();
        }
LABEL_10:
        v41 = ++v10;
        if ( v10 >= *(_QWORD *)(v9 + 224) )
        {
          v5 = lParam;
          v6 = wParam;
          v4 = msg;
          v7 = hwnd;
          return DefWindowProcW(v7, v4, v6, v5);
        }
      }
    }
  }
  return DefWindowProcW(v7, v4, v6, v5);
}
