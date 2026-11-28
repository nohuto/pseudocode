/*
 * XREFs of ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x18013A300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18005E984 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800F25E0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Enable(HWND *this)
{
  unsigned int v2; // edi
  struct IInspectable *v4; // [rsp+40h] [rbp+8h] BYREF
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = 1;
  if ( *((_BYTE *)this + 68) )
  {
    v2 = 0;
    EnableWindow(this[7], 1);
    *((_BYTE *)this + 68) = 0;
  }
  v5 = 0LL;
  if ( this[9]
    && (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(this + 9),
              &GUID_00000037_0000_0000_c000_000000000046,
              &v5,
              1) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    Microsoft::WRL::WeakRef::InternalResolve(
      (Microsoft::WRL::WeakRef *)&v5,
      &GUID_2e5500b6_66ad_467f_abb5_022a64283d88,
      &v4);
    if ( v4 )
      ((void (__fastcall *)(struct IInspectable *, HWND))v4->lpVtbl[2].QueryInterface)(v4, this[11]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v5);
  return v2;
}
