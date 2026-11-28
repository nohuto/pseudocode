/*
 * XREFs of sub_180357B00 @ 0x180357B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180357890 @ 0x180357890 (sub_180357890.c)
 */

char *__fastcall sub_180357B00(char *lpMem, char a2)
{
  sub_18001D3AC((__int64 *)lpMem + 17);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 88));
  sub_18001D3AC((__int64 *)lpMem + 9);
  sub_180357890((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
