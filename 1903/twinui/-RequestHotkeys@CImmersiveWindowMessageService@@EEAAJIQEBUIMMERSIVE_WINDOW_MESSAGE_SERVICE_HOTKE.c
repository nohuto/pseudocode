/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18001DC80
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x18001DEE4 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001DF5C (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int cHotkeys,
        const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const pHotkeyRegistration,
        IImmersiveWindowMessageNotification *pNotification,
        unsigned int *pdwCookie)
{
  unsigned __int64 v6; // r15
  CObjectWithThreadUseDetection *v8; // r14
  HRESULT CurrentApartmentId; // esi
  int v10; // r13d
  IHotKeyRegistrationFilter *Myptr; // rdi
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **i; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v13; // r8
  int id; // ecx
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rdx
  _QWORD *v16; // rdx
  std::unique_ptr<IHotKeyRegistrationFilter> hotKeyRegistrationFilter; // [rsp+30h] [rbp-68h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *> > > it; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+40h] [rbp-58h]
  CThreadUseDetector verifyThread; // [rsp+48h] [rbp-50h]
  std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> filteredHotkeyRegistration; // [rsp+58h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  __int64 pdwAptId; // [rsp+A0h] [rbp+8h] BYREF
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *v25; // [rsp+B0h] [rbp+18h]

  v25 = pHotkeyRegistration;
  v20 = -2LL;
  v6 = cHotkeys;
  v8 = (CObjectWithThreadUseDetection *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10 & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  verifyThread._p = v8;
  if ( !_ShouldCheckApartments(v8->_check) || v8->_dwApartmentId == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&pdwAptId);
  if ( CurrentApartmentId >= 0 && (_DWORD)pdwAptId != v8->_dwApartmentId )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection(&v8->_cs) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  verifyThread._hr = CurrentApartmentId;
  v10 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, IImmersiveWindowMessageNotification *, unsigned int *))this->SetSite)(
          this,
          786LL,
          pNotification,
          pdwCookie);
  if ( v10 >= 0 )
  {
    try
    {
      memset(&filteredHotkeyRegistration, 0, sizeof(filteredHotkeyRegistration));
      if ( v6 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
          &filteredHotkeyRegistration,
          v6);
      HotKeyRegistrationFilterFactory::CreateInstance(
        (HotKeyRegistrationFilterFactory *)((char *)&this->_hwnd + 1),
        &hotKeyRegistrationFilter);
      Myptr = hotKeyRegistrationFilter._Myptr;
      hotKeyRegistrationFilter._Myptr->FilterBlockedHotKeys(
        hotKeyRegistrationFilter._Myptr,
        v6,
        v25,
        &filteredHotkeyRegistration);
      for ( i = filteredHotkeyRegistration._Myfirst; ; ++i )
      {
        it._Ptr = i;
        if ( i == filteredHotkeyRegistration._Mylast )
          break;
        RegisterHotKey((HWND)this->marshaller_.ptr_, (*i)->id, (*i)->fsModifiers, (*i)->vk);
        id = (*i)->id;
        LODWORD(pdwAptId) = *pdwCookie;
        HIDWORD(pdwAptId) = id;
        DebugInfo = this->_cs.DebugInfo;
        if ( DebugInfo != this->_cs.OwningThread
          || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->gap98,
               (unsigned __int64)&DebugInfo->Type + 1,
               v13) >= 0 )
        {
          v16 = (_QWORD *)(*(_QWORD *)&this->gap98 + 8 * (__int64)this->_cs.DebugInfo++);
          if ( v16 )
            *v16 = pdwAptId;
        }
      }
      if ( Myptr )
        ((void (__fastcall *)(IHotKeyRegistrationFilter *, __int64))Myptr->~IHotKeyRegistrationFilter)(Myptr, 1LL);
      if ( filteredHotkeyRegistration._Myfirst )
      {
        operator delete(filteredHotkeyRegistration._Myfirst);
        memset(&filteredHotkeyRegistration, 0, sizeof(filteredHotkeyRegistration));
      }
    }
    catch ( ... )
    {
      LODWORD(pdwAptId) = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            0x152u,
                            "shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp");
      if ( verifyThread._hr >= 0 )
        LeaveCriticalSection(&verifyThread._p->_cs);
      return (unsigned int)pdwAptId;
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection(&v8->_cs);
  return (unsigned int)v10;
}
