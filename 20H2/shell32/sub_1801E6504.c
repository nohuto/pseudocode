/*
 * XREFs of sub_1801E6504 @ 0x1801E6504
 * Callers:
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1801E368C @ 0x1801E368C (sub_1801E368C.c)
 *     sub_1801E9710 @ 0x1801E9710 (sub_1801E9710.c)
 *     sub_1801F9920 @ 0x1801F9920 (sub_1801F9920.c)
 *     sub_1801FB41C @ 0x1801FB41C (sub_1801FB41C.c)
 *     sub_180437EAC @ 0x180437EAC (sub_180437EAC.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

_BOOL8 __fastcall sub_1801E6504(void **a1)
{
  _BOOL8 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *a1 = 0LL;
  }
  return result;
}
