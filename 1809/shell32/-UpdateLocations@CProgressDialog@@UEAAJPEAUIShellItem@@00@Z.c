/*
 * XREFs of ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1803A0590
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x18039EA88 (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803A26F8 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 */

__int64 __fastcall CProgressDialog::UpdateLocations(
        CProgressDialog *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        IUnknown *a4)
{
  unsigned int v7; // esi
  unsigned int LocationDisplayInfo; // eax
  LOCATIONDISPLAYINFO *v9; // rbx
  unsigned int v10; // eax
  LOCATIONDISPLAYINFO *v11; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF

  v7 = -2147418113;
  if ( *((_DWORD *)this + 44) && !*((_DWORD *)this + 49) )
  {
    v7 = 1;
    if ( a2 )
    {
      lParam = 0LL;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(this, a2, 1LL, &lParam);
      v9 = (LOCATIONDISPLAYINFO *)lParam;
      v7 = LocationDisplayInfo;
      if ( !LocationDisplayInfo && PostMessageW(*((HWND *)this + 13), 0x8005u, 1uLL, lParam) )
        v9 = 0LL;
      if ( v9 )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'(v9);
    }
    if ( a3 )
    {
      lParam = 0LL;
      v10 = CProgressDialog::_GetLocationDisplayInfo(this, a3, 2LL, &lParam);
      v11 = (LOCATIONDISPLAYINFO *)lParam;
      v7 = v10;
      if ( !v10 && PostMessageW(*((HWND *)this + 13), 0x8005u, 2uLL, lParam) )
        v11 = 0LL;
      if ( v11 )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'(v11);
    }
    IUnknown_Set((IUnknown **)this + 36, a4);
  }
  return v7;
}
