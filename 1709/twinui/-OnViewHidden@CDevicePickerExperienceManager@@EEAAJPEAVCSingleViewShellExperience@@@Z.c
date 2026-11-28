/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180244FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x1802441EC (Windows--Internal--ComTaskPool--QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___.c)
 *     _lambda_e2cdeeea6620506eda8481be2b74fd54_::_lambda_e2cdeeea6620506eda8481be2b74fd54_ @ 0x180244274 (_lambda_e2cdeeea6620506eda8481be2b74fd54_--_lambda_e2cdeeea6620506eda8481be2b74fd54_.c)
 *     _lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_ @ 0x180244404 (_lambda_e2cdeeea6620506eda8481be2b74fd54_--__lambda_e2cdeeea6620506eda8481be2b74fd54_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180245620 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_180245620.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x180263A4C (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  int v3; // esi
  IOSTaskCompletion **p_lightDismissHelper; // r14
  char *m_ptr; // rbx
  int Error; // eax
  int v7; // eax
  CDevicePickerExperienceManager *ptr; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v10; // rtt
  CDevicePickerExperienceManager::OnViewHidden::__l12::<lambda_e2cdeeea6620506eda8481be2b74fd54> *v11; // rax
  Windows::Internal::TaskApartment v12; // ecx
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > processHandle; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CDevicePickerExperienceManager> v15; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CDevicePickerExperienceManager> spThis; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IOSTaskCompletion> spTaskCompletion; // [rsp+A0h] [rbp+40h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  v3 = 0;
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((SingleViewLightDismissHelper *)&this->_viewExperience._launchPriorityUnboostTimer);
  p_lightDismissHelper = (IOSTaskCompletion **)&this->_lightDismissHelper;
  if ( this->_lightDismissHelper._lightDismissProvider.ptr_ && *(_DWORD *)&this->_fAllowShowPopup )
  {
    processHandle.m_ptr = 0LL;
    processHandle._fCopied = 0;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &processHandle,
      0LL);
    m_ptr = (char *)OpenProcess(0x100000u, 0, *(_DWORD *)&this->_fAllowShowPopup);
    processHandle.m_ptr = m_ptr;
    if ( m_ptr )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      ptr = (CDevicePickerExperienceManager *)((char *)this - 48);
      spThis.ptr_ = (CDevicePickerExperienceManager *)((char *)this - 48);
      if ( this != (CDevicePickerExperienceManager *)48 )
      {
        rawValue = ptr->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v10 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
          if ( v10 == rawValue )
            goto LABEL_24;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_24:
        ptr = spThis.ptr_;
      }
      spTaskCompletion.ptr_ = *p_lightDismissHelper;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTaskCompletion);
      lambda_e2cdeeea6620506eda8481be2b74fd54_::_lambda_e2cdeeea6620506eda8481be2b74fd54_(
        &v15,
        (const Microsoft::WRL::ComPtr<IOSTaskCompletion> *)&spThis,
        (const Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)&spTaskCompletion,
        (__int64)&processHandle);
      v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___(v12, v11);
      lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_((__int64)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTaskCompletion);
      if ( ptr )
      {
        spThis.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(ptr);
      }
      m_ptr = (char *)processHandle.m_ptr;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, WPP_cc1147cba3da365843c5f73743337039_Traceguids, Error);
      v7 = (*p_lightDismissHelper)->EndTask(*p_lightDismissHelper);
      v3 = v7;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_lightDismissHelper);
    *(_DWORD *)&this->_fAllowShowPopup = 0;
    if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(m_ptr);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v3);
  }
  return 0LL;
}
