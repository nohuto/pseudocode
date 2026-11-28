/*
 * XREFs of sub_18057E4B0 @ 0x18057E4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18057E4B0(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805D2D60;
  *((_QWORD *)lpMem + 1) = off_1805D2CF0;
  CloseHandle(*((HANDLE *)lpMem + 7));
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001D3AC((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
