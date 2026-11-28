/*
 * XREFs of ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180228714
 * Callers:
 *     SHCreateRelatedItem @ 0x1802287D0 (SHCreateRelatedItem.c)
 *     SHCreateRelatedItemFromIDList @ 0x180228820 (SHCreateRelatedItemFromIDList.c)
 *     SHCreateRelatedItemWithParent @ 0x1802288C0 (SHCreateRelatedItemWithParent.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180228620 (-QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRelatedItem@@UEAAKXZ @ 0x180228690 (-Release@CRelatedItem@@UEAAKXZ.c)
 */

__int64 __fastcall CRelatedItem::s_CreateInstance(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  CRelatedItem *v6; // rax
  CRelatedItem *v7; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v6 = (CRelatedItem *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CRelatedItem::`vftable';
    *((_QWORD *)v6 + 2) = a1;
    *((_QWORD *)v6 + 3) = a2;
    ((void (__fastcall *)(struct IShellItem *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v7 = 0LL;
  }
  Interface = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    Interface = CRelatedItem::QueryInterface(v7, a2, a3);
    CRelatedItem::Release(v7);
  }
  return Interface;
}
