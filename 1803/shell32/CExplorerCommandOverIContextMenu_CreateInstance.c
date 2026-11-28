/*
 * XREFs of CExplorerCommandOverIContextMenu_CreateInstance @ 0x18028BDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180289AA4 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CExplorerCommandOverIContextMenu *v6; // rax
  CExplorerCommandOverIContextMenu *v7; // rdi

  *a3 = 0LL;
  v5 = a1 != 0 ? 0x80040110 : 0;
  if ( !a1 )
  {
    v6 = (CExplorerCommandOverIContextMenu *)operator new(
                                               (DirectUI *)0x88,
                                               (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(v6);
    else
      v7 = 0LL;
    v5 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CExplorerCommandOverIContextMenu *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(CExplorerCommandOverIContextMenu *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v5;
}
