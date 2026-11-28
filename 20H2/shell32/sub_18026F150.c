/*
 * XREFs of sub_18026F150 @ 0x18026F150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18026F150(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  v4 = lpMem[12];
  if ( v4 )
  {
    o_free(v4);
    lpMem[12] = 0LL;
  }
  *((_DWORD *)lpMem + 26) = 0;
  *((_DWORD *)lpMem + 27) = 0;
  v5 = lpMem[10];
  if ( v5 )
  {
    lpMem[10] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_18001D3AC(lpMem + 9);
  *((_DWORD *)lpMem + 13) = -1073741823;
  sub_18001D3AC(lpMem + 5);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
