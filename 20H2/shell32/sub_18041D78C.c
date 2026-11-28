/*
 * XREFs of sub_18041D78C @ 0x18041D78C
 * Callers:
 *     sub_18041D920 @ 0x18041D920 (sub_18041D920.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800286D0 @ 0x1800286D0 (sub_1800286D0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18041D78C(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_18059FBC8;
  *(_QWORD *)(a1 + 200) = off_18059FBB0;
  *(_QWORD *)(a1 + 208) = off_18059FB88;
  *(_QWORD *)(a1 + 224) = off_18059FB50;
  *(_QWORD *)(a1 + 232) = off_18059FB18;
  *(_QWORD *)(a1 + 240) = off_18059FAF8;
  sub_1800286D0(a1);
  if ( *(_QWORD *)(a1 + 336) )
    DeleteHandle();
  v2 = *(_QWORD *)(a1 + 304);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800E2310((__int64 *)(a1 + 296));
  sub_180005630((__int64 *)(a1 + 280));
  sub_180005630((__int64 *)(a1 + 264));
  if ( *(int *)(a1 + 248) >= 0 )
  {
    sub_18050E48C(&stru_1806D45F0);
    *(_DWORD *)(a1 + 248) = -2147024875;
  }
  sub_1800E8CF4((DirectUI::Element *)a1);
}
