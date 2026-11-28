/*
 * XREFs of ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x18033E898
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x18033AF60 (-UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180339580 (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18033CB04 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 */

__int64 __fastcall CProgressDialog::_UpdateItemName(CProgressDialog *this)
{
  struct IUnknown *v1; // rdx
  unsigned int v3; // edi
  unsigned int LocationDisplayInfo; // eax
  LOCATIONDISPLAYINFO *v5; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = (struct IUnknown *)*((_QWORD *)this + 36);
  v3 = 0;
  if ( v1 )
  {
    lParam = 0LL;
    LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(
                            (__int64)this,
                            v1,
                            3u,
                            (LOCATIONDISPLAYINFO **)&lParam);
    v5 = (LOCATIONDISPLAYINFO *)lParam;
    v3 = LocationDisplayInfo;
    if ( !LocationDisplayInfo && PostMessageW(*((HWND *)this + 13), 0x8005u, 3uLL, lParam) )
      v5 = 0LL;
    if ( v5 )
      LOCATIONDISPLAYINFO::`scalar deleting destructor'(v5);
  }
  return v3;
}
