/*
 * XREFs of sub_18050E548 @ 0x18050E548
 * Callers:
 *     sub_18002A870 @ 0x18002A870 (sub_18002A870.c)
 *     sub_1804185E0 @ 0x1804185E0 (sub_1804185E0.c)
 *     sub_180418620 @ 0x180418620 (sub_180418620.c)
 *     sub_180418D30 @ 0x180418D30 (sub_180418D30.c)
 *     sub_180419410 @ 0x180419410 (sub_180419410.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E35C @ 0x18050E35C (sub_18050E35C.c)
 */

void __fastcall sub_18050E548(__int64 *a1, DirectUI::Element *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v3 = sub_18050E35C(a2);
    v4 = *a1;
    v5 = v3;
    v6 = 0;
    (*(void (__fastcall **)(__int64 *, int *))(v4 + 64))(a1, &v6);
    if ( (((unsigned __int16)v5 ^ (unsigned __int16)v6) & 0x6F0) != 0 )
      (*(void (__fastcall **)(__int64 *, _QWORD))(*a1 + 72))(a1, v5);
  }
}
