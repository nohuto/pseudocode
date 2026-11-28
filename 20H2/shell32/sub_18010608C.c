/*
 * XREFs of sub_18010608C @ 0x18010608C
 * Callers:
 *     sub_1800D1A3C @ 0x1800D1A3C (sub_1800D1A3C.c)
 *     sub_1800D1EB0 @ 0x1800D1EB0 (sub_1800D1EB0.c)
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_18010608C(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &stru_1805FFB48, a2);
}
