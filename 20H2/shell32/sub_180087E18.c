/*
 * XREFs of sub_180087E18 @ 0x180087E18
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800C4AD4 @ 0x1800C4AD4 (sub_1800C4AD4.c)
 *     sub_18010D910 @ 0x18010D910 (sub_18010D910.c)
 * Callees:
 *     sub_1800762C0 @ 0x1800762C0 (sub_1800762C0.c)
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 *     sub_180087C4C @ 0x180087C4C (sub_180087C4C.c)
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_18008A8E0 @ 0x18008A8E0 (sub_18008A8E0.c)
 *     sub_18008B5B0 @ 0x18008B5B0 (sub_18008B5B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180087E18(IUnknown *punkSite)
{
  int lpVtbl; // ebx
  struct IUnknownVtbl *v3; // rcx
  struct IUnknownVtbl *v4; // rcx

  LODWORD(punkSite[158].lpVtbl) = 0;
  if ( !(unsigned int)sub_180087D54((__int64)punkSite[152].lpVtbl, 0LL) )
    sub_1800762C0((__int64)punkSite, 0);
  sub_18008B5B0(punkSite, 0LL);
  sub_18008A8E0(HIDWORD(punkSite[140].lpVtbl), &unk_1805F76E0, HIDWORD(punkSite[101].lpVtbl));
  HIDWORD(punkSite[101].lpVtbl) = 0;
  if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
  {
    lpVtbl = (int)punkSite[82].lpVtbl;
    HIDWORD(punkSite[109].lpVtbl) = 0;
    sub_180078DD4((__int64)punkSite, lpVtbl);
    v3 = punkSite[152].lpVtbl;
    LODWORD(punkSite[129].lpVtbl) = 0;
    LODWORD(punkSite[82].lpVtbl) = lpVtbl;
    if ( v3 )
    {
      (*((void (__fastcall **)(struct IUnknownVtbl *))v3->QueryInterface + 40))(v3);
      (*((void (__fastcall **)(struct IUnknownVtbl *))punkSite[152].lpVtbl->QueryInterface + 41))(punkSite[152].lpVtbl);
    }
    sub_180087C4C((__int64)punkSite);
    v4 = punkSite[105].lpVtbl;
    if ( v4 )
      (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD))v4->QueryInterface + 3))(v4, 48LL, 0LL);
    if ( HIDWORD(punkSite[162].lpVtbl) )
    {
      HIDWORD(punkSite[162].lpVtbl) = 0;
      sub_180089470(punkSite);
    }
  }
  return 0LL;
}
