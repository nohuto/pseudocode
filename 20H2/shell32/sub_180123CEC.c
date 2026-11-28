/*
 * XREFs of sub_180123CEC @ 0x180123CEC
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1801C6F2C @ 0x1801C6F2C (sub_1801C6F2C.c)
 */

__int64 __fastcall sub_180123CEC(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, __int64 *a6)
{
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  sub_1801C671C(a1, &v10);
  sub_1801C6F2C(*(_QWORD *)(a1 + 48), 0LL, 0LL);
  sub_180047E44(&v10);
  return sub_1801245F0(a1, *a3, *a4, *a5, *a6);
}
