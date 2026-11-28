/*
 * XREFs of sub_1802B14E0 @ 0x1802B14E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1802B14E0(__int64 *lpMem, char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx

  v4 = (void *)lpMem[5];
  lpMem[5] = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = lpMem[4];
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  sub_1800870B8(lpMem + 3);
  v6 = (void *)lpMem[1];
  if ( v6 )
    CoTaskMemFree(v6);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
