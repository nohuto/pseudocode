/*
 * XREFs of sub_1802338C0 @ 0x1802338C0
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 *     sub_1802352F8 @ 0x1802352F8 (sub_1802352F8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1802338C0(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &stru_18062AAF0, a2);
}
