/*
 * XREFs of ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x180351A68
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803468F8 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::_CreateNewStreamItem(
        CFilePickerController *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h]

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_Storage,
         &GUID_0000000b_0000_0000_c000_000000000046,
         &v8);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v8 + 24LL))(v8, a3, 18LL);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, 0LL);
    v6 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v5;
}
