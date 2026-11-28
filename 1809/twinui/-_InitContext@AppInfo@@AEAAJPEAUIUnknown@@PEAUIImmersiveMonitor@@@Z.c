/*
 * XREFs of ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180439938
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180439F68 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18044665C (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 */

__int64 __fastcall AppInfo::_InitContext(AppInfo *this, struct IUnknown *a2, struct IImmersiveMonitor *a3)
{
  HRESULT ApplicationWithTargetingIndicator; // ebx
  struct IImmersiveApplication *v7; // rbx
  __int64 v8; // rcx
  struct IImmersiveApplication *v9; // rbx
  __int64 v10; // rax
  struct IImmersiveApplication *v11; // rcx
  void *v12; // rbx
  struct IImmersiveApplication *v13; // rbx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+70h] [rbp+20h] BYREF
  struct IImmersiveApplication *v19; // [rsp+88h] [rbp+38h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  ApplicationWithTargetingIndicator = GetApplicationWithTargetingIndicator(a2, a3, &v19);
  if ( ApplicationWithTargetingIndicator >= 0 )
  {
    v17[0] = 0LL;
    v7 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    if ( (*(int (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           v17) >= 0 )
    {
      v8 = v17[0];
      *((_DWORD *)this + 4) = 1;
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 32LL))(v8, (char *)this + 24) >= 0 )
      {
        v9 = v19;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 11) = -1LL;
        if ( (*(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v9 + 32LL))(
               v9,
               (char *)this + 72) >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
          SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            *((PCWSTR *)this + 9),
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)this + 12);
        }
      }
    }
    v10 = *((_QWORD *)this + 3);
    v11 = v19;
    v18 = 0;
    *((_QWORD *)this + 4) = v10;
    ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v11 + 72LL))(
                                          v11,
                                          &v18);
    if ( ApplicationWithTargetingIndicator >= 0 && !v18 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
      ApplicationWithTargetingIndicator = IUnknown_QueryService(
                                            a2,
                                            &IID_IImmersiveApplicationManager,
                                            &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                                            &ppvOut);
      if ( ApplicationWithTargetingIndicator >= 0 )
      {
        v12 = ppvOut;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication **))(*(_QWORD *)v12 + 32LL))(
                                              v12,
                                              &v19);
        if ( ApplicationWithTargetingIndicator >= 0 )
        {
          v15 = 0LL;
          v13 = v19;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                                                v13,
                                                0LL,
                                                &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                                                &v15);
          if ( ApplicationWithTargetingIndicator >= 0 )
            ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 32LL))(
                                                  v15,
                                                  (char *)this + 32);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)ApplicationWithTargetingIndicator;
}
