/*
 * XREFs of ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x1802B2350
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B2C44 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetItemAt(struct IObjectArray *a1, unsigned int a2, struct IShellItem **a3)
{
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IShellItem **); // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **)))a1->lpVtbl->GetAt)(
         a1,
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (**v8)(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    if ( v6 < 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v6 = (**v8)(v8, &GUID_908075ae_1b69_4112_8126_42aa8074cddc, (struct IShellItem **)&v9);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v9 + 32LL))(v9, a3);
        if ( v6 >= 0 && !*a3 )
          v6 = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
