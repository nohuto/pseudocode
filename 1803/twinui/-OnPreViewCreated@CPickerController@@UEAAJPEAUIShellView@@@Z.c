/*
 * XREFs of ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x1802AF700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802AEB94 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::OnPreViewCreated(CPickerController *this, struct IShellView *a2)
{
  void *v5; // [rsp+58h] [rbp+28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+30h] BYREF
  __int64 v7; // [rsp+68h] [rbp+38h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
         &v7) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    if ( (int)CViewFilterFactory::GetViewFilterCondition(
                (CPickerController *)((char *)this + 424),
                (const struct _GUID *)0x389,
                &v5) >= 0 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 24LL))(v7, v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v6) >= 0 )
    (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 216LL))(v6, (char *)this + 916, 1LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return 0LL;
}
