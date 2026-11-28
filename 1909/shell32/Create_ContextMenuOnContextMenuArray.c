/*
 * XREFs of Create_ContextMenuOnContextMenuArray @ 0x1804EB980
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180326B10 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040FFDC (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x1804E93D0 (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x1804EA25C (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 */

__int64 __fastcall Create_ContextMenuOnContextMenuArray(struct IContextMenu **a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  CContextMenuOnContextMenuArray *v7; // rax
  CContextMenuOnContextMenuArray *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CContextMenuOnContextMenuArray *)operator new((DirectUI *)0xD8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = CContextMenuOnContextMenuArray::Initialize(v8, a1);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
