/*
 * XREFs of ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1801E3A44
 * Callers:
 *     ??_GEnterpriseChromeManager@@UEAAPEAXI@Z @ 0x1801E3B60 (--_GEnterpriseChromeManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180064E78 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180179534 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1801E3DF8 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall EnterpriseChromeManager::~EnterpriseChromeManager(EnterpriseChromeManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx

  *(_QWORD *)this = &EnterpriseChromeManager::`vftable'{for `IEnterpriseChromeManager'};
  *((_QWORD *)this + 1) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>'};
  *((_QWORD *)this + 2) = &EnterpriseChromeManager::`vftable'{for `IApplicationViewChangeListener'};
  *((_QWORD *)this + 3) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  EnterpriseChromeManager::DestroyEventHooks(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 44);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 208));
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this + 208,
    v2);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this + 208,
    v3);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 88));
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this + 88,
    v4);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this + 88,
    v5);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  *((_DWORD *)this + 9) = -1073741823;
}
