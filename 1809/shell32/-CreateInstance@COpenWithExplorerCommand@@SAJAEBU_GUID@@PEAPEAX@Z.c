/*
 * XREFs of ?CreateInstance@COpenWithExplorerCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18001CE94
 * Callers:
 *     COpenWithExplorerCommand_CreateInstance @ 0x18001CE80 (COpenWithExplorerCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithExplorerCommand::CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x30uLL);
    v5[1] = 0LL;
    *v5 = &COpenCommand::`vftable'{for `CObjectWithSite'};
    v5[2] = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommand'};
    v5[3] = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
    *((_DWORD *)v5 + 8) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *, void **))*v5)(v5, a1, a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v6;
}
