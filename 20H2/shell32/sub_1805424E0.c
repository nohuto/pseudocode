/*
 * XREFs of sub_1805424E0 @ 0x1805424E0
 * Callers:
 *     sub_180534780 @ 0x180534780 (sub_180534780.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 * Callees:
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1805423B0 @ 0x1805423B0 (sub_1805423B0.c)
 */

_BOOL8 __fastcall sub_1805424E0(__int64 a1, int a2, int a3)
{
  BOOL v5; // esi
  bool v6; // zf
  void **v7; // rdi
  int v8; // eax

  v5 = ((*(_DWORD *)(a1 + 368) >> 27) & 3) != a2;
  v6 = *(_QWORD *)(a1 + 240) == 0LL;
  *(_DWORD *)(a1 + 368) ^= (*(_DWORD *)(a1 + 368) ^ (a2 << 27)) & 0x18000000;
  if ( !v6 )
  {
    v7 = (void **)(a1 + 320);
    sub_1800444F8((__int64 *)(a1 + 320));
    v8 = *(_DWORD *)(a1 + 368);
    if ( (v8 & 0x2000) == 0 )
      SHGetImageList((v8 & 0x18000000) != 0x10000000 ? 3 : 0, &stru_1805F3270, v7);
    SendMessageW(*(HWND *)(a1 + 240), 0x430u, 0LL, (LPARAM)*v7);
    if ( a3 )
      sub_1805423B0(a1);
  }
  return v5;
}
