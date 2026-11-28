/*
 * XREFs of ?v_Close@CFilePickerController@@EEAAXXZ @ 0x180352B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFilePickerController::v_Close(CFilePickerController *this)
{
  DWORD v2; // ecx
  __int64 v3; // rcx
  HWND phwnd; // [rsp+30h] [rbp+8h] BYREF

  if ( IUnknown_GetWindow(*((IUnknown **)this + 135), &phwnd) >= 0 && phwnd )
    PostMessageW(phwnd, 0x10u, 0LL, 0LL);
  if ( *((_BYTE *)this + 504) )
  {
    v2 = *((_DWORD *)this + 294);
    *((_BYTE *)this + 504) = 0;
    PostThreadMessageW(v2, 0, 0LL, 0LL);
  }
  v3 = *((_QWORD *)this + 143);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 143);
  }
}
