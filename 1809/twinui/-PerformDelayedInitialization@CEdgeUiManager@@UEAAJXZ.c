/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x1800542F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  IUnknown *v4; // rcx
  void *v6; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  void *v8; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *(this - 1),
         (const GUID *const)&SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, char *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           10LL,
           (unsigned __int64)(this + 11) & -(__int64)(this != (IUnknown **)24),
           (char *)this + 176);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, char *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             7LL,
             (unsigned __int64)(this + 11) & -(__int64)(this != (IUnknown **)24),
             (char *)this + 180);
      if ( v2 >= 0 )
      {
        v6 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v6);
        v2 = IUnknown_QueryService(
               *(this - 1),
               (const GUID *const)&SID_ImmersiveShellHookService,
               &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
               &v6);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(void *, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 &unk_1804A8D50,
                 2LL,
                 (unsigned __int64)(this + 8) & -(__int64)(this != (IUnknown **)24),
                 (char *)this + 168);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v6);
        if ( v2 >= 0 && !this[67] )
        {
          v8 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
          v2 = IUnknown_QueryService(
                 *(this - 1),
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &v8);
          if ( v2 >= 0 )
          {
            v6 = 0LL;
            v3 = v8;
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v6);
            v10 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Internal.ShellExperience.ActionCenter",
              0x2Eu,
              0x2Du);
            v2 = (*(__int64 (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v3 + 48LL))(v3, v10, &v6);
            if ( v2 >= 0 )
            {
              v4 = this[66];
              if ( v4 )
              {
                this[66] = 0LL;
                ((void (__fastcall *)(IUnknown *))v4->Release)(v4);
              }
              v2 = (**(__int64 (__fastcall ***)(void *, GUID *, char *))v6)(
                     v6,
                     &GUID_df65db57_d504_456e_8bd7_004ce308d8d9,
                     (char *)this + 528);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v6);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
