/*
 * XREFs of ?GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x180043DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z @ 0x1800C5A4C (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::GetWindow(CDefFolderMenu *this, HWND *a2)
{
  HWND v2; // rax
  unsigned int v3; // ebx
  IUnknown *v5; // rax
  HRESULT Window; // edi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v2 = (HWND)*((_QWORD *)this + 13);
  v3 = 0;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    v5 = (IUnknown *)*((_QWORD *)this - 6);
    ppv = v5;
    v8 = 0LL;
    do
    {
      Window = IUnknown_GetWindow(v5, a2);
      if ( Window < 0 && IUnknown_GetSite((IUnknown *)ppv, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
        Microsoft::WRL::ComPtr<IUnknown>::Attach(&v8, ppv);
      v5 = (IUnknown *)ppv;
    }
    while ( ppv && Window < 0 );
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    return (unsigned int)Window;
  }
  return v3;
}
