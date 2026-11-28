/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180376300
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     IUnknown_ResolveItem @ 0x18021A89C (IUnknown_ResolveItem.c)
 *     SHChangeNotifySuspendResume @ 0x180251C60 (SHChangeNotifySuspendResume.c)
 *     CWSDPublisher_CreateInstance @ 0x1803602E0 (CWSDPublisher_CreateInstance.c)
 *     ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x18052C810 (-PublishUsersFoldersToSelf@@YAX_N@Z.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedItems(void *a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  CPublishedItemsService *v4; // rcx
  LPITEMIDLIST v5; // rcx
  HRESULT v6; // edi
  __int64 v7; // r8
  int v8; // ebx
  bool v9; // cl
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszPath; // [rsp+28h] [rbp-20h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-18h] BYREF

  v3 = (char)a1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, (__int64)&WPP_feab984dbcfb3c03db8fceb2803b248f_Traceguids);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v4, (__int64)&ShellTask_PublishedItems_UpdatePublishedItemsThread_Start, a3);
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, (__int64)&WPP_feab984dbcfb3c03db8fceb2803b248f_Traceguids);
    }
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v6 = SHCoInitialize();
  if ( v6 >= 0 )
  {
    if ( (int)CWSDPublisher_CreateInstance(0LL, &GUID_065e74c3_6872_44cb_b894_cfec1284f23f, (void **)&v13) >= 0 )
    {
      IUnknown_ResolveItem(v13, 0LL, 0LL);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    }
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, (__int64)&WPP_feab984dbcfb3c03db8fceb2803b248f_Traceguids);
      }
      v8 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_Libraries, 0, 0LL, &ppidl) >= 0 )
        v8 = SHChangeNotifySuspendResume(1, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0);
      PublishUsersFoldersToSelf(v9);
      v5 = ppidl;
      if ( ppidl )
      {
        if ( v8 )
        {
          SHChangeNotifySuspendResume(0, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0);
          v5 = ppidl;
        }
        CoTaskMemFree(v5);
      }
    }
    if ( !v6 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v5, (__int64)&ShellTask_PublishedItems_UpdatePublishedItemsThread_Stop, v7);
  return 0LL;
}
