/*
 * XREFs of sub_1804B7F48 @ 0x1804B7F48
 * Callers:
 *     sub_18001DC10 @ 0x18001DC10 (sub_18001DC10.c)
 *     sub_1804B8460 @ 0x1804B8460 (sub_1804B8460.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1804B7F48(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &unk_180646398, a2);
}
