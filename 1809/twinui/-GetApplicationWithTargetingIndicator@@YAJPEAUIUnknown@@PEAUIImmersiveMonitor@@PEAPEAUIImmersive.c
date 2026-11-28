/*
 * XREFs of ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18044665C
 * Callers:
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180439938 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804467A8 (-GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@.c)
 */

__int64 __fastcall GetApplicationWithTargetingIndicator(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveApplication **a3)
{
  void *v6; // rbx
  signed int MostRecentApplication; // ebx
  struct IImmersiveApplication *v8; // rbx
  void *v9; // rcx
  struct IUnknown *v11; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  int v13; // [rsp+60h] [rbp+30h] BYREF
  struct IImmersiveApplication *v14; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &stru_180526E48, &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459, &ppvOut) < 0 )
    goto LABEL_11;
  v14 = 0LL;
  v6 = ppvOut;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  MostRecentApplication = (*(__int64 (__fastcall **)(void *, int *, struct IImmersiveApplication **))(*(_QWORD *)v6 + 24LL))(
                            v6,
                            &v13,
                            &v14);
  if ( MostRecentApplication >= 0 )
  {
    if ( v13 == 1 )
    {
      if ( !a2 )
        goto LABEL_9;
      v11 = 0LL;
      v8 = v14;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v11);
      MostRecentApplication = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v8 + 232LL))(
                                v8,
                                &v11);
      if ( MostRecentApplication >= 0 )
        MostRecentApplication = (unsigned int)SHIsSameObject(v11, a2) == 0 ? 0x80004004 : 0;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v11);
      if ( MostRecentApplication >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
        MostRecentApplication = 0;
        *a3 = v14;
      }
    }
    else
    {
      MostRecentApplication = -2147467260;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( MostRecentApplication < 0 )
LABEL_11:
    MostRecentApplication = GetMostRecentApplication(punk, (struct IImmersiveMonitor *)a2, a3);
  v9 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)MostRecentApplication;
}
