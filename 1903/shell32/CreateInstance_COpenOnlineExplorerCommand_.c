/*
 * XREFs of CreateInstance_COpenOnlineExplorerCommand_ @ 0x18001F704
 * Callers:
 *     COpenOnlineExplorerCommand_CreateInstance @ 0x18001F6F0 (COpenOnlineExplorerCommand_CreateInstance.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x18023B138 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInstance_COpenOnlineExplorerCommand_(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 6) = 0;
    *(_QWORD *)v4 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v4 + 7) = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *((_DWORD *)v4 + 17) = 0;
    *((_DWORD *)v4 + 18) = 0;
    *((_DWORD *)v4 + 19) = 0;
    *(_QWORD *)v4 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &COpenOnlineExplorerCommand::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v4 + 28) = CLSID_OpenOnlineExplorerCommand;
    *((_DWORD *)v4 + 11) = 5390;
    *((_DWORD *)v4 + 12) = 5391;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
