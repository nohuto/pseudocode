/*
 * XREFs of sub_1800D0230 @ 0x1800D0230
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D9D8 @ 0x18004D9D8 (sub_18004D9D8.c)
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     sub_1800D0AE4 @ 0x1800D0AE4 (sub_1800D0AE4.c)
 *     sub_1800D10B0 @ 0x1800D10B0 (sub_1800D10B0.c)
 *     sub_1800D1208 @ 0x1800D1208 (sub_1800D1208.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D0230(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = a1 - 336;
  if ( *(_QWORD *)(a1 + 112) )
    sub_1800D1208(a1 - 336, 1LL);
  if ( !(unsigned int)sub_1800D10B0() && (int)sub_1800D0AE4(v2, v5, &v9) >= 0 )
  {
    if ( (int)sub_1800D0310(1LL, v9, 0LL, &v8) >= 0 )
    {
      if ( (int)sub_18004D9D8(a2, v8, &v7) >= 0 && (v7 & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 80) + 88LL))(
          *(_QWORD *)(a1 + 80),
          v8,
          16LL,
          16LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
