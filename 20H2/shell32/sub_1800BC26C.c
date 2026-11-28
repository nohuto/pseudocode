/*
 * XREFs of sub_1800BC26C @ 0x1800BC26C
 * Callers:
 *     sub_1800BC1D4 @ 0x1800BC1D4 (sub_1800BC1D4.c)
 * Callees:
 *     sub_1800BC300 @ 0x1800BC300 (sub_1800BC300.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BC26C(IUnknown *punkSite, int a2)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v5; // rcx

  if ( (a2 & 0x10) != 0 )
  {
    if ( (a2 & 0x80u) == 0 )
      sub_1800BC300();
    lpVtbl = punkSite[163].lpVtbl;
    LODWORD(punkSite[100].lpVtbl) |= 0x4000000u;
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 37))(lpVtbl);
    v5 = punkSite[152].lpVtbl;
    LODWORD(punkSite[100].lpVtbl) &= ~0x4000000u;
    LODWORD(punkSite[129].lpVtbl) = 1;
    if ( v5 && punkSite[130].lpVtbl )
      (*((void (__fastcall **)(struct IUnknownVtbl *))v5->QueryInterface + 40))(v5);
  }
  return sub_180089470(punkSite, a2, 0, 0);
}
