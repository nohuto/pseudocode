/*
 * XREFs of sub_18029CED0 @ 0x18029CED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029CB0C @ 0x18029CB0C (sub_18029CB0C.c)
 */

__int64 *__fastcall sub_18029CED0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[11];
  if ( v4 )
  {
    lpMem[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_18001D3AC(lpMem + 10);
  sub_18029CB0C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
