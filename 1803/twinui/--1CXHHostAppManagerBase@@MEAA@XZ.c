/*
 * XREFs of ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803E360C
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803E36A0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsof.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803E36E0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperie.c)
 *     ??_GCXHHostAppManagerBase@@MEAAPEAXI@Z @ 0x1803E3720 (--_GCXHHostAppManagerBase@@MEAAPEAXI@Z.c)
 *     ??_EUserOobeHostAppManager@@UEAAPEAXI@Z @ 0x1803E3750 (--_EUserOobeHostAppManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001AFE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x1803E43C4 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x1803E57A4 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x1803E6488 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CXHHostAppManagerBase::~CXHHostAppManagerBase(CXHHostAppManagerBase *this)
{
  HostAppEnvironment *Instance; // rax
  void *v3; // rdx
  wil::details *v4; // rcx

  *(_QWORD *)this = &CXHHostAppManagerBase::`vftable';
  *((_QWORD *)this + 5) = &CXHHostAppManagerBase::`vftable'{for `IHostAppManager'};
  *((_QWORD *)this + 6) = &CXHHostAppManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(Instance, *((_BYTE *)this + 88));
  CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  v4 = (wil::details *)*((_QWORD *)this + 4);
  if ( v4 )
    wil::details::CloseHandle(v4, v3);
}
