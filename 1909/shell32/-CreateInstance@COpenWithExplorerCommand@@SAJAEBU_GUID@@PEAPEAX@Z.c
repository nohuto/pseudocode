/*
 * XREFs of ?CreateInstance@COpenWithExplorerCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800156C4
 * Callers:
 *     COpenWithExplorerCommand_CreateInstance @ 0x1800156B0 (COpenWithExplorerCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithExplorerCommand::CreateInstance(const struct _GUID *a1, void **a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 36) = 0LL;
    *((_DWORD *)v4 + 11) = 0;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 8) = 1;
    *(_QWORD *)v4 = &COpenWithExplorerCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v4 + 3) = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v5)(v5, a1, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
