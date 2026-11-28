/*
 * XREFs of sub_1803DCBC0 @ 0x1803DCBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBF78 @ 0x1803DBF78 (sub_1803DBF78.c)
 */

__int64 __fastcall sub_1803DCBC0(__int64 lpMem, char a2)
{
  sub_18001D3AC((__int64 *)(lpMem + 56));
  sub_18001D3AC((__int64 *)(lpMem + 48));
  WindowsDeleteString(*(HSTRING *)(lpMem + 40));
  *(_QWORD *)(lpMem + 40) = 0LL;
  sub_1803DBF78(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
