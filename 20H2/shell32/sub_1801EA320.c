/*
 * XREFs of sub_1801EA320 @ 0x1801EA320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801036F0 @ 0x1801036F0 (sub_1801036F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9708 @ 0x1801F9708 (sub_1801F9708.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EA320(__int64 a1, _WORD *a2)
{
  _WORD *v2; // rbx
  int v4; // edi
  __int64 v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = a2;
  v4 = -2147024809;
  v8 = 0LL;
  if ( a2
    || (v5 = *(_QWORD *)(a1 + 1216)) != 0
    && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 256LL))(
         v5,
         0xFFFFFFFFLL,
         1LL,
         0LL,
         &v7) >= 0
    && v7 != -1
    && (int)sub_1801F9708(a1, v7, &v8) >= 0
    && (v2 = (_WORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8)) != 0LL )
  {
    if ( (unsigned int)sub_18001B7D8(v2) )
    {
      v4 = sub_1801036F0(a1, v2, 17LL, 0LL);
      if ( v4 >= 0 )
        v4 = sub_1801036F0(a1, v2, 3LL, 0LL);
    }
  }
  sub_1800E2310(&v8);
  return (unsigned int)v4;
}
