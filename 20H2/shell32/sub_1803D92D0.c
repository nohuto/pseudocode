/*
 * XREFs of sub_1803D92D0 @ 0x1803D92D0
 * Callers:
 *     sub_1803DF8D0 @ 0x1803DF8D0 (sub_1803DF8D0.c)
 *     sub_1803E01C0 @ 0x1803E01C0 (sub_1803E01C0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1803D92D0(__int64 (__fastcall ****a1)(_QWORD, __int128 *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, __int128 *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &xmmword_18060DD40, a2);
}
