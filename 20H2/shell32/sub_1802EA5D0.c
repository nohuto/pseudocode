/*
 * XREFs of sub_1802EA5D0 @ 0x1802EA5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FE70 @ 0x18003FE70 (sub_18003FE70.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802EA5D0(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805B7F68;
  *(_QWORD *)(lpMem + 8) = off_1805B5F68;
  *(_QWORD *)(lpMem + 16) = off_1805B5EA0;
  *(_QWORD *)(lpMem + 24) = off_1805B5EC0;
  *(_QWORD *)(lpMem + 32) = off_1805B5E80;
  CoTaskMemFree(*(LPVOID *)(lpMem + 72));
  sub_18003FE70(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
