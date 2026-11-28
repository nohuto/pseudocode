/*
 * XREFs of ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180376190
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x180375E2C (-NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdateLibraries(void *a1, __int64 a2, __int64 a3)
{
  CPublishedItemsService *v3; // rcx
  __int64 v4; // rcx
  HRESULT v5; // ebx
  __int64 v6; // r8
  IShellItem *psiLibrary; // [rsp+30h] [rbp-28h] BYREF
  struct IEnumShellItems *v9; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_feab984dbcfb3c03db8fceb2803b248f_Traceguids);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v3, (__int64)&ShellTask_PublishedItems_UpdateLibrariesThread_Start, a3);
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IEnumShellItems **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             &v9) >= 0 )
      {
        while ( !(unsigned int)CContainerIterator::NextItem(v9, (struct IShellItem2 **)&psiLibrary) )
        {
          SHResolveLibrary(psiLibrary);
          ((void (__fastcall *)(IShellItem *))psiLibrary->lpVtbl->Release)(psiLibrary);
        }
        ((void (__fastcall *)(struct IEnumShellItems *))v9->lpVtbl->Release)(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v5 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_PublishedItems_UpdateLibrariesThread_Stop, v6);
  return 0LL;
}
