/*
 * XREFs of ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800C7824
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B5C80 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800B8170 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800C79B4 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_LoadPersistedHistory(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *lpVtbl; // rcx
  __int64 v5; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  if ( CDefView::_GetIPersistHistoryObject((CDefView *)punkSite, 0LL) >= 0 )
  {
    lpVtbl = punkSite[69].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*(int (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             lpVtbl,
             &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
             &v10) >= 0 )
      {
        v2 = -2147467259;
        (*(void (__fastcall **)(__int64, IUnknown **, __int64 *, __int64 *))(*(_QWORD *)v10 + 128LL))(
          v10,
          &punk,
          &v7,
          &v9);
        if ( punk )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( v7 )
          {
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                   punk,
                   &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                   &v8) >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7, v9);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          IUnknown_SetSite(punk, 0LL);
          SafeRelease<IUpdatableItemSet>(&v9, v5);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return v2;
}
