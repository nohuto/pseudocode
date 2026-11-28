/*
 * XREFs of sub_1804A2F50 @ 0x1804A2F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18008A7A4 @ 0x18008A7A4 (sub_18008A7A4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1804A2F50(LPVOID lpMem, char a2)
{
  void *v4; // rcx

  *(_QWORD *)lpMem = &off_1805CC7E8;
  sub_1800444F8((__int64 *)lpMem + 4);
  sub_18008A7A4(*((_DWORD *)lpMem + 14));
  LocalFree(*((HLOCAL *)lpMem + 3));
  v4 = (void *)*((_QWORD *)lpMem + 16);
  if ( v4 )
    CoTaskMemFree(v4);
  sub_18001DEC0((__int64 *)lpMem + 5);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
