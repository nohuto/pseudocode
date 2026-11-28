/*
 * XREFs of CCommandStoreShimOverIContextMenuCB_CreateInstance @ 0x1802E6FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x1802E520C (--0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ.c)
 */

__int64 __fastcall CCommandStoreShimOverIContextMenuCB_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CCommandStoreShimOverIContextMenuCB *v5; // rax
  CCommandStoreShimOverIContextMenuCB *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = (CCommandStoreShimOverIContextMenuCB *)operator new(
                                                (DirectUI *)0x78,
                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CCommandStoreShimOverIContextMenuCB::CCommandStoreShimOverIContextMenuCB(v5);
  else
    v6 = 0LL;
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CCommandStoreShimOverIContextMenuCB *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CCommandStoreShimOverIContextMenuCB *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
