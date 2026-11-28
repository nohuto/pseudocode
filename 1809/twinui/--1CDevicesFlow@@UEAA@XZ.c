/*
 * XREFs of ??1CDevicesFlow@@UEAA@XZ @ 0x18036F960
 * Callers:
 *     ??_GCDevicesFlow@@UEAAPEAXI@Z @ 0x18036FED0 (--_GCDevicesFlow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x18004F760 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802E6AA0 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803EF4B0 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CDevicesFlow::~CDevicesFlow(CDevicesFlow *this)
{
  __int64 *v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  CO_MTA_USAGE_COOKIE v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  AgileGitPtr *v9; // rdi
  CO_MTA_USAGE_COOKIE v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdi
  void *v13; // rcx
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDevicesFlow::`vftable';
  v2 = (__int64 *)((char *)this + 136);
  *((_QWORD *)this + 1) = &CDevicesFlow::`vftable'{for `IApplicationInvocableFlow'};
  *((_QWORD *)this + 2) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>'};
  *((_QWORD *)this + 3) = &CDevicesFlow::`vftable'{for `IDevicesFlowProvider'};
  *((_QWORD *)this + 4) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  if ( *((_QWORD *)this + 24) )
  {
    v5 = (void *)*((_QWORD *)this + 22);
    if ( v5 )
      WaitForSingleObject(v5, 0xFFFFFFFF);
    v6 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 23);
    if ( v6 )
      CoDecrementMTAUsage(v6);
  }
  v7 = *((_QWORD *)this + 30);
  if ( v7 )
  {
    v8 = (void *)*((_QWORD *)this + 28);
    if ( v8 )
    {
      WaitForSingleObject(v8, 0xFFFFFFFF);
      v7 = *((_QWORD *)this + 30);
    }
    v9 = (AgileGitPtr *)(v7 + 40);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      if ( (int)AgileGitPtr::CopyLocal(v9, &GUID_27048c11_da95_4883_be94_382d87315c9e, &v14) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 40LL))(v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    v10 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 29);
    if ( v10 )
      CoDecrementMTAUsage(v10);
  }
  if ( *((_BYTE *)this + 321) )
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 288);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  v11 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  if ( v11 )
  {
    AgileGitPtr::~AgileGitPtr((AgileGitPtr *)(v11 + 40));
    AgileGitPtr::~AgileGitPtr((AgileGitPtr *)(v11 + 32));
    operator delete((void *)v11);
  }
  Microsoft::WRL::Wrappers::Event::~Event((__int64)this + 216);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  v12 = *((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v12 )
  {
    AgileGitPtr::~AgileGitPtr((AgileGitPtr *)(v12 + 32));
    operator delete((void *)v12);
  }
  Microsoft::WRL::Wrappers::Event::~Event((__int64)this + 168);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  v13 = (void *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  operator delete(v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  *((_DWORD *)this + 19) = -1073741823;
  *((_QWORD *)this + 4) = &CFlowBase::`vftable';
  DllRelease();
}
