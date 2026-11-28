/*
 * XREFs of sub_18012C3E0 @ 0x18012C3E0
 * Callers:
 *     sub_18012B7C0 @ 0x18012B7C0 (sub_18012B7C0.c)
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 */

void __fastcall sub_18012C3E0(__int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_18012AF8C(a1, &v2);
  **(_DWORD **)(a1 + 48) = 2;
  sub_180047E44(&v2);
}
