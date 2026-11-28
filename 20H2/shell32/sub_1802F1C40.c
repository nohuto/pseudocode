/*
 * XREFs of sub_1802F1C40 @ 0x1802F1C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025C10 @ 0x180025C10 (sub_180025C10.c)
 *     sub_1802F17B8 @ 0x1802F17B8 (sub_1802F17B8.c)
 */

__int64 __fastcall sub_1802F1C40(HWND a1, unsigned int a2, __int64 a3, __int64 a4, int a5, volatile signed __int32 *a6)
{
  __int64 v6; // rbx

  _InterlockedIncrement(a6 + 49);
  v6 = sub_1802F17B8((__int64)a6, a1, a2, a3, a4);
  sub_180025C10(a6);
  return v6;
}
