/*
 * XREFs of sub_1803D93C0 @ 0x1803D93C0
 * Callers:
 *     sub_1803DED70 @ 0x1803DED70 (sub_1803DED70.c)
 *     sub_1803E57E8 @ 0x1803E57E8 (sub_1803E57E8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1803D93C0(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &unk_180624718, a2);
}
