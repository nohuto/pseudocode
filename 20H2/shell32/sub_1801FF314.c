/*
 * XREFs of sub_1801FF314 @ 0x1801FF314
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F1900 @ 0x1801F1900 (sub_1801F1900.c)
 */

__int64 __fastcall sub_1801FF314(IUnknown *punkSite)
{
  sub_1801F1900((__int64)&punkSite[29], (__int64)L"Explorer", 0LL);
  (*((void (__fastcall **)(struct IUnknownVtbl *, const WCHAR *))punkSite[163].lpVtbl->QueryInterface + 29))(
    punkSite[163].lpVtbl,
    L"Explorer");
  return sub_1800BC1D4(punkSite, 6);
}
