/*
 * XREFs of ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18018A660
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18018A818 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x18018C1D4 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     CreateTryHarderItemComputer @ 0x1801D9D78 (CreateTryHarderItemComputer.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemForComputer(struct IShellItem **this, struct IObjectCollection *a2)
{
  int TryHarderItemComputer; // ebx
  struct _GUID v6; // [rsp+20h] [rbp-28h] BYREF

  TryHarderItemComputer = 0;
  v6 = FOLDERID_ComputerFolder;
  if ( !(unsigned int)CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder((CDefView *)this, &v6) )
  {
    TryHarderItemComputer = CreateTryHarderItemComputer(this[91]);
    if ( TryHarderItemComputer >= 0 )
    {
      TryHarderItemComputer = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                                a2,
                                *(_QWORD *)&v6.Data1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v6.Data1 + 16LL))(*(_QWORD *)&v6.Data1);
    }
  }
  return (unsigned int)TryHarderItemComputer;
}
