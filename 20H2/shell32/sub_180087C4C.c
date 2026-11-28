/*
 * XREFs of sub_180087C4C @ 0x180087C4C
 * Callers:
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 * Callees:
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 *     sub_180073028 @ 0x180073028 (sub_180073028.c)
 *     sub_180075DC0 @ 0x180075DC0 (sub_180075DC0.c)
 *     sub_180075FD4 @ 0x180075FD4 (sub_180075FD4.c)
 *     sub_180087D10 @ 0x180087D10 (sub_180087D10.c)
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     sub_180087DA4 @ 0x180087DA4 (sub_180087DA4.c)
 */

UINT_PTR __fastcall sub_180087C4C(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 452));
  sub_180073028((__m128i *)a1);
  *(_DWORD *)(a1 + 800) &= ~0x400u;
  sub_180075FD4(a1);
  sub_180087DA4(a1, 0LL);
  PostMessageW(*(HWND *)(a1 + 632), 0x4A4u, 0LL, 0LL);
  sub_180070C70((volatile signed __int32 *)a1);
  if ( !(unsigned int)sub_180087D54(*(_QWORD *)(a1 + 1216), 0LL) )
    sub_180075DC0(a1 + 328);
  if ( !*(_DWORD *)(a1 + 1132) )
  {
    *(_DWORD *)(a1 + 1132) = 1;
    sub_180087D10(a1 + 320, 1LL);
  }
  return SetTimer(*(HWND *)(a1 + 632), 9uLL, 0x3E8u, 0LL);
}
