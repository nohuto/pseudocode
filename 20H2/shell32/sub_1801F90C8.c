/*
 * XREFs of sub_1801F90C8 @ 0x1801F90C8
 * Callers:
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 * Callees:
 *     sub_180089D84 @ 0x180089D84 (sub_180089D84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 *     sub_1802009CC @ 0x1802009CC (sub_1802009CC.c)
 */

void __fastcall sub_1801F90C8(IUnknown *punkSite, int a2)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF

  if ( !LODWORD(punkSite[113].lpVtbl) )
  {
    if ( a2
      || ((*((void (__fastcall **)(struct IUnknownVtbl *, __int64, int *))punkSite[120].lpVtbl->QueryInterface + 3))(
            punkSite[120].lpVtbl,
            15LL,
            &v4),
          v4 != a2)
      || LODWORD(punkSite[55].lpVtbl) != a2
      || (unsigned int)sub_1802009CC(punkSite) && (HIDWORD(punkSite[137].lpVtbl) != a2 || punkSite[138].lpVtbl) )
    {
      sub_180089D84((__int64)punkSite);
      sub_1801FCE20(punkSite);
    }
  }
}
