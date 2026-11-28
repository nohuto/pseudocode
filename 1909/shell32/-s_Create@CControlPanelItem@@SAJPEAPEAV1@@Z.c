/*
 * XREFs of ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x1800E4A40
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E4734 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CControlPanelItem::s_Create(struct CControlPanelItem **a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x848uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[258] = 0LL;
    v2[259] = 0LL;
    v2[260] = 0LL;
    *((_BYTE *)v2 + 2088) = 0;
    v2[262] = 0LL;
    v2[263] = 0LL;
    *((_DWORD *)v2 + 528) = 1;
    *(_WORD *)v2 = 0;
    *((_WORD *)v2 + 260) = 0;
    *((_WORD *)v2 + 520) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = (struct CControlPanelItem *)v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
