/*
 * XREFs of sub_1803D9410 @ 0x1803D9410
 * Callers:
 *     sub_1803DB124 @ 0x1803DB124 (sub_1803DB124.c)
 *     sub_1803DF250 @ 0x1803DF250 (sub_1803DF250.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1803D9410(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &iid, a2);
}
