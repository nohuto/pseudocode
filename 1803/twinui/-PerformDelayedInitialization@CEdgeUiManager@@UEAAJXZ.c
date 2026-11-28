/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180181C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  void *v5; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  void *v7; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, char *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           10LL,
           ((unsigned __int64)this + 88) & -(__int64)(this != (CEdgeUiManager *)24),
           (char *)this + 176);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, char *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             7LL,
             ((unsigned __int64)this + 88) & -(__int64)(this != (CEdgeUiManager *)24),
             (char *)this + 180);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
        v2 = IUnknown_QueryService(
               *((IUnknown **)this - 1),
               (const GUID *const)&SID_ImmersiveShellHookService,
               &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
               &v5);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(void *, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 &unk_1804B5770,
                 2LL,
                 ((unsigned __int64)this + 64) & -(__int64)(this != (CEdgeUiManager *)24),
                 (char *)this + 168);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
        if ( v2 >= 0 && !*((_QWORD *)this + 65) )
        {
          v7 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
          v2 = IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &v7);
          if ( v2 >= 0 )
          {
            v5 = 0LL;
            v3 = v7;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v5);
            v9 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Internal.ShellExperience.ActionCenter",
              0x2Eu,
              0x2Du);
            v2 = (*(__int64 (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v3 + 48LL))(v3, v9, &v5);
            if ( v2 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
              v2 = (**(__int64 (__fastcall ***)(void *, GUID *, char *))v5)(
                     v5,
                     &GUID_df65db57_d504_456e_8bd7_004ce308d8d9,
                     (char *)this + 512);
            }
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v5);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
