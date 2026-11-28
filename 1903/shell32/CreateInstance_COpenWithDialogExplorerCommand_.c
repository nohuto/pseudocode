/*
 * XREFs of CreateInstance_COpenWithDialogExplorerCommand_ @ 0x180233F0C
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x18023B138 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInstance_COpenWithDialogExplorerCommand_(__int64 a1, _QWORD *a2)
{
  char *v3; // rax
  char *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = (char *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *((_DWORD *)v3 + 6) = 0;
    *(_QWORD *)v3 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v3 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v3 + 7) = 0LL;
    *((_DWORD *)v3 + 16) = 0;
    *((_DWORD *)v3 + 17) = 0;
    *((_DWORD *)v3 + 18) = 0;
    *((_DWORD *)v3 + 19) = 0;
    *(_QWORD *)v3 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v3 + 2) = &COpenWithDialogExplorerCommand::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v3 + 28) = GUID_NULL;
    *((_DWORD *)v3 + 11) = 5376;
    *((_DWORD *)v3 + 12) = 5379;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = (**(__int64 (__fastcall ***)(char *, GUID *, _QWORD *))v4)(v4, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
