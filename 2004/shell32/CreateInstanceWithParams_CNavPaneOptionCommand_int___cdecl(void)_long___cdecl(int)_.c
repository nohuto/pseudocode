/*
 * XREFs of CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_ @ 0x1802FD3C0
 * Callers:
 *     CNavPaneExpandToCurrentFolderCommand_CreateInstance @ 0x1802FF950 (CNavPaneExpandToCurrentFolderCommand_CreateInstance.c)
 *     CNavPaneShowAllFoldersCommand_CreateInstance @ 0x1802FF980 (CNavPaneShowAllFoldersCommand_CreateInstance.c)
 *     CNavPaneShowLibrariesCommand_CreateInstance @ 0x1802FF9B0 (CNavPaneShowLibrariesCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl_void__long___cdecl_int__(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rbx
  unsigned int v10; // edi

  *a4 = 0LL;
  v8 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v8 + 6) = 0;
    *(GUID *)(v8 + 28) = GUID_NULL;
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = &CNavPaneOptionCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CNavPaneOptionCommand::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v8 + 10) = a1;
    *((_QWORD *)v8 + 11) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v9)(v9, a3, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}
