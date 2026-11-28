/*
 * XREFs of ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180339580
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x18033AE40 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18033CB04 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18033CF4C (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x18033E3DC (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x18033E898 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
  CZeroInitNew::operator delete(this);
  return this;
}
