/*
 * XREFs of sub_1800B761C @ 0x1800B761C
 * Callers:
 *     sub_1800B73D0 @ 0x1800B73D0 (sub_1800B73D0.c)
 *     sub_1800B74C0 @ 0x1800B74C0 (sub_1800B74C0.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B7680 @ 0x1800B7680 (sub_1800B7680.c)
 *     sub_1800B76E0 @ 0x1800B76E0 (sub_1800B76E0.c)
 */

__int64 __fastcall sub_1800B761C(__int64 a1, const WCHAR *a2)
{
  HWND v3; // rcx

  sub_1800A6FD0((volatile __int64 *)(a1 + 24), a2);
  v3 = *(HWND *)(a1 + 16);
  if ( v3 )
  {
    SendMessageW(v3, 0x200Bu, 0LL, *(_QWORD *)(a1 + 24));
    sub_1800B76E0(a1);
    sub_1800B7680(a1);
  }
  return 0LL;
}
