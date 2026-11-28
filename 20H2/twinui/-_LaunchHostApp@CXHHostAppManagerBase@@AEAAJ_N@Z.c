/*
 * XREFs of ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1804165B4
 * Callers:
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x180415410 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800473C0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18013094C (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x1801535BC (WPP_SF_.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x180210A6C (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x180414B38 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x1804162C0 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x180417434 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CXHHostAppManagerBase::_LaunchHostApp(CXHHostAppManagerBase *this, char a2)
{
  HostAppEnvironment *Instance; // rax
  int v4; // eax
  HRESULT v5; // eax
  __int64 v6; // rbx
  unsigned __int16 **v7; // r8
  int PackageFullNameFromAppId; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  void *v11; // rdx
  char v12; // bl
  unsigned __int16 v14[4]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+38h] BYREF
  char *v20; // [rsp+90h] [rbp+40h]

  LOBYTE(v19) = a2;
  Instance = HostAppEnvironment::GetInstance();
  v4 = HostAppEnvironment::Setup(Instance);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D4,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v4);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v20 = (char *)this + 16;
  *((_BYTE *)this + 24) = 1;
  if ( this != (CXHHostAppManagerBase *)-16LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv);
  LODWORD(v6) = v5;
  if ( v5 >= 0 )
  {
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v15 = -1LL;
    v16 = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                                 (CallerIdentity *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                                 v14,
                                 v7);
    LODWORD(v6) = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   *(_QWORD *)v14,
                                   0LL,
                                   0LL);
      LODWORD(v6) = PackageFullNameFromAppId;
      if ( PackageFullNameFromAppId >= 0 )
      {
        v6 = (unsigned int)ActivateApplicationForExperienceWithPropertySet(
                             L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                             *((const WCHAR **)this + 8),
                             *((_QWORD *)this + 12),
                             0LL,
                             4u,
                             (__int64)&v19);
        (*(void (__fastcall **)(CXHHostAppManagerBase *, __int64))(*(_QWORD *)this + 40LL))(this, v6);
        if ( (int)v6 < 0 )
        {
          v10 = (unsigned int)v6;
          v9 = 499LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)v10);
LABEL_28:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
          goto LABEL_29;
        }
        CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
        PackageFullNameFromAppId = CoCreateInstance(
                                     &CLSID_OSTaskCompletion,
                                     0LL,
                                     1u,
                                     &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                                     (LPVOID *)this + 16);
        LODWORD(v6) = PackageFullNameFromAppId;
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 16) + 24LL))(
                                       *((_QWORD *)this + 16),
                                       v19,
                                       0x100000LL);
          LODWORD(v6) = PackageFullNameFromAppId;
          if ( PackageFullNameFromAppId >= 0 )
          {
            AcquireSRWLockShared((PSRWLOCK)this + 2);
            v20 = (char *)this + 16;
            v12 = *((_BYTE *)this + 25);
            if ( this != (CXHHostAppManagerBase *)-16LL )
              ReleaseSRWLockShared((PSRWLOCK)this + 2);
            if ( !v12 )
            {
              wil::details::ResetEvent(*((wil::details **)this + 4), v11);
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xBu,
                  (__int64)&WPP_dbbba82cadae3b8099093e3378c960d0_Traceguids);
            }
            AcquireSRWLockExclusive((PSRWLOCK)this + 2);
            v20 = (char *)this + 16;
            *((_BYTE *)this + 24) = 0;
            if ( this != (CXHHostAppManagerBase *)-16LL )
              ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
            LODWORD(v6) = 0;
            goto LABEL_28;
          }
          v9 = 504LL;
        }
        else
        {
          v9 = 503LL;
        }
      }
      else
      {
        v9 = 488LL;
      }
    }
    else
    {
      v9 = 487LL;
    }
    v10 = (unsigned int)PackageFullNameFromAppId;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E4,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
