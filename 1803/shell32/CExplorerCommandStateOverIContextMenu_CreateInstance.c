/*
 * XREFs of CExplorerCommandStateOverIContextMenu_CreateInstance @ 0x18028BEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x180289B48 (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExplorerCommandStateOverIContextMenu *v5; // rax
  CExplorerCommandStateOverIContextMenu *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = (CExplorerCommandStateOverIContextMenu *)operator new(
                                                  (DirectUI *)0x78,
                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5);
  else
    v6 = 0LL;
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CExplorerCommandStateOverIContextMenu *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CExplorerCommandStateOverIContextMenu *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
