/*
 * XREFs of ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180189BF4
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18018A818 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x18019504C (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     CreateTryHarderItemFolderID @ 0x1801D9F60 (CreateTryHarderItemFolderID.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForAllLibraries(CDefView *this, struct IObjectCollection *a2)
{
  int TryHarderItemFolderID; // ebx
  __int64 v6; // [rsp+40h] [rbp-18h]

  TryHarderItemFolderID = 0;
  if ( CDefView::_ShouldAddKnownFolder(this, &FOLDERID_UsersLibraries) )
  {
    TryHarderItemFolderID = CreateTryHarderItemFolderID(
                              (unsigned int)&FOLDERID_UsersLibraries,
                              23349,
                              23350,
                              1,
                              *((_QWORD *)this + 90));
    if ( TryHarderItemFolderID >= 0 )
    {
      TryHarderItemFolderID = ((__int64 (__fastcall *)(struct IObjectCollection *))a2->lpVtbl->AddObject)(a2);
      (*(void (__fastcall **)())(*(_QWORD *)v6 + 16LL))();
    }
  }
  return (unsigned int)TryHarderItemFolderID;
}
