/*
 * XREFs of ??0CLauncherUIOptions@@QEAA@XZ @ 0x1800DD528
 * Callers:
 *     ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x1800D9430 (--$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLauncherUIOptions@@@12@X.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x18000B958 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000B97C (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002C790 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1803C9FD0 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1803CBE34 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1803CBFA8 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=19
CLauncherUIOptions *__fastcall CLauncherUIOptions::CLauncherUIOptions(CLauncherUIOptions *this)
{
  _QWORD *v2; // rsi
  HWND *v3; // rdx
  signed int Error; // edi
  int CoreWindowHandleForCallingThread; // eax
  char v6; // si
  int CallingProcessHandle; // ebp
  bool *v8; // r8
  HWND *v9; // rdx
  char v11; // [rsp+68h] [rbp+10h] BYREF
  CallerIdentity *v12; // [rsp+70h] [rbp+18h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+20h] BYREF

  v2 = (_QWORD *)((char *)this + 32);
  Microsoft::WRL::FtmBase::FtmBase((CLauncherUIOptions *)((char *)this + 32));
  *((_QWORD *)this + 9) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindowRect>'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Error = 0;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CLauncherUIOptions::`vftable';
  *((_QWORD *)this + 1) = &CLauncherUIOptions::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 3) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindowRect>'};
  *v2 = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_BYTE *)this + 124) = 0;
  CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread((CallerIdentity *)&hWnd, v3);
  *((_DWORD *)this + 29) = CoreWindowHandleForCallingThread;
  if ( CoreWindowHandleForCallingThread == -2147023728 )
  {
    v6 = 0;
    v11 = 0;
    v12 = 0LL;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, (HANDLE *)&v12);
    if ( CallingProcessHandle >= 0 )
    {
      CallingProcessHandle = CallerIdentity::IsProcessAppContainer(v12, &v11, v8);
      v6 = v11;
    }
    CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)&v12);
    if ( CallingProcessHandle >= 0 && !v6 )
      *((_DWORD *)this + 29) = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&hWnd, v9);
  }
  if ( *((int *)this + 29) >= 0 )
  {
    if ( !GetWindowRect(hWnd, (LPRECT)((char *)this + 100)) )
      Error = ResultFromKnownLastError();
    *((_DWORD *)this + 29) = Error;
  }
  return this;
}
