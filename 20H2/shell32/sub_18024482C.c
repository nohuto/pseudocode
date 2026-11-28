/*
 * XREFs of sub_18024482C @ 0x18024482C
 * Callers:
 *     sub_18024487C @ 0x18024487C (sub_18024487C.c)
 *     sub_1802EE210 @ 0x1802EE210 (sub_1802EE210.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_18024482C(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &stru_1805F4710, a2);
}
