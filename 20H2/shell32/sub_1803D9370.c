/*
 * XREFs of sub_1803D9370 @ 0x1803D9370
 * Callers:
 *     sub_1803DB0A8 @ 0x1803DB0A8 (sub_1803DB0A8.c)
 *     sub_1803E3994 @ 0x1803E3994 (sub_1803E3994.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1803D9370(__int64 (__fastcall ****a1)(_QWORD, __int128 *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, __int128 *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &xmmword_18063AD18, a2);
}
