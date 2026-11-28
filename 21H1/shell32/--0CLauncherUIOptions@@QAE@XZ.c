/*
 * XREFs of ??0CLauncherUIOptions@@QAE@XZ @ 0x69AC9C43
 * Callers:
 *     ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x69AC993B (--$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCLauncherUIOptions@@@12@X.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69AC9B55 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherUIOptions@System@Windows@@U-.c)
 *     ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x69CEB4DC (-IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x69CEB77F (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x69CEB899 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 */

CLauncherUIOptions *__thiscall CLauncherUIOptions::CLauncherUIOptions(CLauncherUIOptions *this)
{
  unsigned int v2; // ebx
  int CoreWindowHandleForCallingThread; // eax
  signed int LastError; // eax
  bool v5; // sf
  CallerIdentity *v7; // [esp+0h] [ebp-2Ch]
  CallerIdentity *v8; // [esp+0h] [ebp-2Ch]
  HWND *v9; // [esp+4h] [ebp-28h]
  HWND *v10; // [esp+4h] [ebp-28h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>(this);
  v2 = 0;
  *(_DWORD *)this = &CLauncherUIOptions::`vftable';
  *((_DWORD *)this + 1) = &CLauncherUIOptions::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 3) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindowRect>'};
  *((_DWORD *)this + 4) = &CLauncherUIOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_BYTE *)this + 76) = 0;
  CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread(v7, v9);
  *((_DWORD *)this + 17) = CoreWindowHandleForCallingThread;
  if ( (CoreWindowHandleForCallingThread == -2147023728 || CoreWindowHandleForCallingThread == -2147221163)
    && CallerIdentity::IsCallingProcessAppContainer() >= 0 )
  {
    *((_DWORD *)this + 17) = CallerIdentity::GetCoreWindowHandleForCurrentThread(v8, v10);
  }
  if ( *((int *)this + 17) >= 0 )
  {
    if ( !GetWindowRect((HWND)this, (LPRECT)((char *)this + 52)) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        v2 = -2147467259;
    }
    *((_DWORD *)this + 17) = v2;
  }
  return this;
}
