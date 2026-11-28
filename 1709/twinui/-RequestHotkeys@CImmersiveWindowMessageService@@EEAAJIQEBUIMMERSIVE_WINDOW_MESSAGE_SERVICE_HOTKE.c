/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029E40
 * Callers:
 *     ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ @ 0x18009ACEC (-_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x1800A1B10 (-PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x180028D80 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028E04 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 *     ??_G_Facet_base@std@@UEAAPEAXI@Z @ 0x180028EC0 (--_G_Facet_base@std@@UEAAPEAXI@Z.c)
 *     ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x180028EF0 (-FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int cHotkeys,
        const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const pHotkeyRegistration,
        IImmersiveWindowMessageNotification *pNotification,
        unsigned int *pdwCookie)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v8; // r15
  __int64 v9; // rax
  HRESULT CurrentApartmentId; // esi
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  int v12; // eax
  HotKeyRegistrationFilterFactory *v13; // rcx
  unsigned int v14; // r13d
  __int64 v15; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v16; // r9
  IHotKeyRegistrationFilter *Myptr; // rdi
  void (__fastcall *FilterBlockedHotKeys)(IHotKeyRegistrationFilter *, unsigned int, const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> *); // rax
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **i; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v20; // r8
  int id; // ecx
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rdx
  _QWORD *v23; // rdx
  void (__fastcall *v24)(IHotKeyRegistrationFilter *); // rax
  std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> filteredHotkeyRegistration; // [rsp+50h] [rbp-58h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 pdwAptId; // [rsp+B0h] [rbp+8h] BYREF
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *v29; // [rsp+C0h] [rbp+18h]
  std::unique_ptr<IHotKeyRegistrationFilter> hotKeyRegistrationFilter; // [rsp+C8h] [rbp+20h] BYREF

  v29 = pHotkeyRegistration;
  v6 = cHotkeys;
  v8 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v9 = (__int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::IImmersiveWindowMessageService::IUnknown::__vftable
     + 4;
  if ( this == (CImmersiveWindowMessageService *)104 )
    v9 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v9) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&pdwAptId);
  if ( CurrentApartmentId >= 0 && (_DWORD)pdwAptId != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_4:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  SetSite = this->SetSite;
  if ( (char *)SetSite == (char *)CImmersiveWindowMessageService::Register )
    v12 = CImmersiveWindowMessageService::Register(this, 0x312u, pNotification, pdwCookie);
  else
    v12 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, IImmersiveWindowMessageNotification *, unsigned int *))SetSite)(
            this,
            786LL,
            pNotification,
            pdwCookie);
  v14 = v12;
  if ( v12 >= 0 )
  {
    try
    {
      HotKeyRegistrationFilterFactory::CreateInstance(v13, &hotKeyRegistrationFilter);
      memset(&filteredHotkeyRegistration, 0, sizeof(filteredHotkeyRegistration));
      if ( (_DWORD)v6 )
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
          &filteredHotkeyRegistration,
          v6,
          v15,
          v16);
      Myptr = hotKeyRegistrationFilter._Myptr;
      FilterBlockedHotKeys = hotKeyRegistrationFilter._Myptr->FilterBlockedHotKeys;
      if ( (char *)FilterBlockedHotKeys == (char *)HotKeyRegistrationFilter::FilterBlockedHotKeys )
        HotKeyRegistrationFilter::FilterBlockedHotKeys(
          (HotKeyRegistrationFilter *)hotKeyRegistrationFilter._Myptr,
          v6,
          v29,
          &filteredHotkeyRegistration);
      else
        FilterBlockedHotKeys(hotKeyRegistrationFilter._Myptr, v6, v29, &filteredHotkeyRegistration);
      for ( i = filteredHotkeyRegistration._Myfirst; i != filteredHotkeyRegistration._Mylast; ++i )
      {
        RegisterHotKey((HWND)this->marshaller_.ptr_, (*i)->id, (*i)->fsModifiers, (*i)->vk);
        id = (*i)->id;
        LODWORD(pdwAptId) = *pdwCookie;
        HIDWORD(pdwAptId) = id;
        DebugInfo = this->_cs.DebugInfo;
        if ( DebugInfo != this->_cs.OwningThread
          || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->gapA0,
               (unsigned __int64)&DebugInfo->Type + 1,
               v20) >= 0 )
        {
          v23 = (_QWORD *)(*(_QWORD *)&this->gapA0 + 8 * (__int64)this->_cs.DebugInfo++);
          if ( v23 )
            *v23 = pdwAptId;
        }
      }
      if ( filteredHotkeyRegistration._Myfirst )
      {
        operator delete(filteredHotkeyRegistration._Myfirst);
        memset(&filteredHotkeyRegistration, 0, sizeof(filteredHotkeyRegistration));
      }
      if ( Myptr )
      {
        v24 = Myptr->~IHotKeyRegistrationFilter;
        if ( (char *)v24 == (char *)std::_Facet_base::`scalar deleting destructor' )
          std::_Facet_base::`scalar deleting destructor'(Myptr, 1);
        else
          ((void (__fastcall *)(IHotKeyRegistrationFilter *, __int64))v24)(Myptr, 1LL);
      }
    }
    catch ( ... )
    {
      LODWORD(pdwCookie) = wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             0x154u,
                             "shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp");
      if ( CurrentApartmentId >= 0 )
        LeaveCriticalSection((LPCRITICAL_SECTION)v8);
      return (unsigned int)pdwCookie;
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return v14;
}
