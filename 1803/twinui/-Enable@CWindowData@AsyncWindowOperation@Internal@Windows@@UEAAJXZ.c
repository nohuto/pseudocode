/*
 * XREFs of ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1800E1C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18002EA90 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800958F4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Enable(HWND *this)
{
  unsigned int v2; // edi
  void *v3; // rcx
  struct IInspectable *v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 1;
  if ( *((_BYTE *)this + 68) )
  {
    v2 = 0;
    EnableWindow(this[7], 1);
    *((_BYTE *)this + 68) = 0;
  }
  v6 = 0LL;
  if ( this[9]
    && (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(this + 9),
              &GUID_00000037_0000_0000_c000_000000000046,
              &v6,
              1) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    Microsoft::WRL::WeakRef::InternalResolve(
      (Microsoft::WRL::WeakRef *)&v6,
      &GUID_2e5500b6_66ad_467f_abb5_022a64283d88,
      &v5);
    if ( v5 )
      ((void (__fastcall *)(struct IInspectable *, HWND))v5->lpVtbl[2].QueryInterface)(v5, this[11]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  v3 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
