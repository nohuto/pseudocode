/*
 * XREFs of sub_18032E090 @ 0x18032E090
 * Callers:
 *     sub_1803305C0 @ 0x1803305C0 (sub_1803305C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18032E090(_QWORD *lpMem)
{
  __int64 v2; // rcx

  *lpMem = off_1805BC4A0;
  lpMem[1] = off_1805BC4D0;
  v2 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
