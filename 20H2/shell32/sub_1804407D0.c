/*
 * XREFs of sub_1804407D0 @ 0x1804407D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall sub_1804407D0(LPVOID lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)lpMem + 9);
  if ( v4 )
  {
    *((_QWORD *)lpMem + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_1800CEB20((void **)lpMem + 7);
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001D3AC((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
