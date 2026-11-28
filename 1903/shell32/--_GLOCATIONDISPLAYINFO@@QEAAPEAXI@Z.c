/*
 * XREFs of ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x18039D0DC
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x18039EBE0 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803A0D48 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803A11C8 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A2A34 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803A2F7C (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LOCATIONDISPLAYINFO *__fastcall LOCATIONDISPLAYINFO::`scalar deleting destructor'(LOCATIONDISPLAYINFO *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  CoTaskMemFree(v3);
  operator delete(this);
  return this;
}
