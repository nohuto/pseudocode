/*
 * XREFs of ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1804A04A4
 * Callers:
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1804A0020 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051020 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18017A8B4 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18025D540 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18049FA44 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x1804A02E4 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1804A0DDC (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CXHHostAppManagerBase::_LaunchHostApp(CXHHostAppManagerBase *this, bool extendedTimeout)
{
  HostAppEnvironment *Instance; // rax
  HRESULT v4; // eax
  int v5; // eax
  __int64 v6; // rbx
  HRESULT PackageFullNameFromAppId; // eax
  unsigned int v8; // edx
  HRESULT v9; // r9d
  bool m_hostAppClosedWhileLaunching; // bl
  HRESULT v11; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFullName; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IPackageDebugSettings> debugSettings; // [rsp+80h] [rbp+30h] BYREF
  unsigned int pid; // [rsp+88h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lockExclusive; // [rsp+90h] [rbp+40h]

  LOBYTE(pid) = extendedTimeout;
  Instance = HostAppEnvironment::GetInstance();
  v4 = HostAppEnvironment::Setup(Instance);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1B9u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v4);
  AcquireSRWLockExclusive(&this->m_lock.m_lock);
  lockExclusive.m_ptr = &this->m_lock.m_lock;
  this->m_launchingHostApp = 1;
  if ( this != (CXHHostAppManagerBase *)-16LL )
    ReleaseSRWLockExclusive(&this->m_lock.m_lock);
  debugSettings.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&debugSettings);
  v5 = CoCreateInstance(
         &CLSID_PackageDebugSettings,
         0LL,
         1u,
         &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
         (LPVOID *)&debugSettings.ptr_);
  LODWORD(v6) = v5;
  if ( v5 >= 0 )
  {
    memset(&packageFullName, 0, sizeof(packageFullName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFullName);
    packageFullName._cchStringData = -1LL;
    packageFullName._cchStringDataCapacity = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                                 L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                                 &packageFullName._pszStringData);
    LODWORD(v6) = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = debugSettings.ptr_->EnableDebugging(
                                   debugSettings.ptr_,
                                   packageFullName._pszStringData,
                                   0LL,
                                   0LL);
      LODWORD(v6) = PackageFullNameFromAppId;
      if ( PackageFullNameFromAppId >= 0 )
      {
        v6 = (unsigned int)ActivateApplicationForExperienceWithPropertySet(
                             (wchar_t *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                             (HSTRING__ **)this->m_appArgument._pszStringData,
                             this->m_experienceId._pszStringData,
                             0LL,
                             (ActivateApplicationForExperienceOptions)4,
                             &pid);
        this->v_OnActivation(this, v6);
        if ( (int)v6 < 0 )
        {
          v9 = v6;
          v8 = 472;
LABEL_18:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v8,
            "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            v9);
LABEL_30:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFullName);
          goto LABEL_31;
        }
        CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_taskCompletion);
        PackageFullNameFromAppId = CoCreateInstance(
                                     &CLSID_OSTaskCompletion,
                                     0LL,
                                     1u,
                                     &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                                     (LPVOID *)&this->m_taskCompletion.ptr_);
        LODWORD(v6) = PackageFullNameFromAppId;
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = this->m_taskCompletion.ptr_->BeginTask(
                                       this->m_taskCompletion.ptr_,
                                       pid,
                                       PT_TC_HOSTEDAPPLICATION);
          LODWORD(v6) = PackageFullNameFromAppId;
          if ( PackageFullNameFromAppId >= 0 )
          {
            AcquireSRWLockShared(&this->m_lock.m_lock);
            lockExclusive.m_ptr = &this->m_lock.m_lock;
            m_hostAppClosedWhileLaunching = this->m_hostAppClosedWhileLaunching;
            if ( this != (CXHHostAppManagerBase *)-16LL )
              ReleaseSRWLockShared(&this->m_lock.m_lock);
            if ( !m_hostAppClosedWhileLaunching )
            {
              wil::details::ResetEvent(this->m_appCompletedEvent.m_ptr);
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_40ef532aeefa34f22bc862404b775756_Traceguids);
            }
            AcquireSRWLockExclusive(&this->m_lock.m_lock);
            lockExclusive.m_ptr = &this->m_lock.m_lock;
            this->m_launchingHostApp = 0;
            if ( this != (CXHHostAppManagerBase *)-16LL )
              ReleaseSRWLockExclusive(&this->m_lock.m_lock);
            v11 = this->m_notificationService.ptr_->SetActive(this->m_notificationService.ptr_);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x1F1u,
                "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
                v11);
            LODWORD(v6) = 0;
            goto LABEL_30;
          }
          v8 = 477;
        }
        else
        {
          v8 = 476;
        }
      }
      else
      {
        v8 = 461;
      }
    }
    else
    {
      v8 = 460;
    }
    v9 = PackageFullNameFromAppId;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1C9u,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v5);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&debugSettings);
  return (unsigned int)v6;
}
