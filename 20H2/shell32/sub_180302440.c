/*
 * XREFs of sub_180302440 @ 0x180302440
 * Callers:
 *     sub_180302850 @ 0x180302850 (sub_180302850.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030288C @ 0x18030288C (sub_18030288C.c)
 *     sub_18030A724 @ 0x18030A724 (sub_18030A724.c)
 *     sub_180453DE4 @ 0x180453DE4 (sub_180453DE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180302440(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rbx
  unsigned __int64 i; // rbx
  __int64 v8; // rcx

  *(_QWORD *)a1 = off_1805BACB0;
  *(_QWORD *)(a1 + 16) = off_1805BACE0;
  *(_QWORD *)(a1 + 24) = off_1805BACF8;
  *(_QWORD *)(a1 + 32) = off_1805BAE58;
  *(_QWORD *)(a1 + 40) = off_1805BAE78;
  *(_QWORD *)(a1 + 48) = off_1805BABE0;
  *(_QWORD *)(a1 + 56) = off_1805BAC10;
  v2 = *(DirectUI::Element **)(a1 + 152);
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v3 = *(void **)(a1 + 552);
  if ( v3 )
  {
    sub_180111ECC(v3);
    *(_QWORD *)(a1 + 552) = 0LL;
  }
  v4 = *(void **)(a1 + 176);
  if ( v4 )
  {
    sub_18030288C(v4);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  v5 = *(void **)(a1 + 184);
  if ( v5 )
  {
    sub_180111ECC(v5);
    *(_QWORD *)(a1 + 184) = 0LL;
  }
  v6 = *(void **)(a1 + 528);
  if ( v6 )
  {
    sub_180453DE4(*(_QWORD *)(a1 + 528));
    sub_180111ECC(v6);
    *(_QWORD *)(a1 + 528) = 0LL;
  }
  sub_180005630((__int64 *)(a1 + 496));
  sub_180005630((__int64 *)(a1 + 488));
  sub_180005630((__int64 *)(a1 + 480));
  sub_1800E2310((__int64 *)(a1 + 424));
  *(_QWORD *)(a1 + 392) = &off_1805A8CA8;
  sub_18030A724();
  CoTaskMemFree(*(LPVOID *)(a1 + 384));
  for ( i = 0LL; i < *(_QWORD *)(a1 + 112); ++i )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * i);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  sub_180062B8C(a1 + 104);
  sub_180062B8C(a1 + 104);
  sub_1800E2310((__int64 *)(a1 + 88));
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
