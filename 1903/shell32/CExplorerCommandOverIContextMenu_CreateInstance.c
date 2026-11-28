/*
 * XREFs of CExplorerCommandOverIContextMenu_CreateInstance @ 0x1802ECEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1802EB0B4 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CExplorerCommandOverIContextMenu *v6; // rax
  CExplorerCommandOverIContextMenu *v7; // rdi

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v6 = (CExplorerCommandOverIContextMenu *)operator new(
                                               (DirectUI *)0x88,
                                               (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(v6);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CExplorerCommandOverIContextMenu *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(CExplorerCommandOverIContextMenu *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
