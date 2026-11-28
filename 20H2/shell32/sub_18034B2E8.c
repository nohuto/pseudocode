/*
 * XREFs of sub_18034B2E8 @ 0x18034B2E8
 * Callers:
 *     sub_18034DF60 @ 0x18034DF60 (sub_18034DF60.c)
 *     sub_180368F60 @ 0x180368F60 (sub_180368F60.c)
 * Callees:
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 */

__int64 __fastcall sub_18034B2E8(
        int **a1,
        __int64 a2,
        __int64 a3,
        unsigned int (__fastcall *a4)(__int64, _QWORD, __int64),
        int a5,
        char a6,
        __int64 a7)
{
  int v8; // eax

  v8 = sub_1800FE510(*a1, a2, 0, a4, 0LL, a6 | 1u);
  return sub_18009ED20((__int64)*a1, v8, a7);
}
