/*
 * XREFs of sub_180457760 @ 0x180457760
 * Callers:
 *     sub_1804581E0 @ 0x1804581E0 (sub_1804581E0.c)
 *     sub_180458730 @ 0x180458730 (sub_180458730.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_180457760(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &stru_1805F47A8, a2);
}
