/*
 * XREFs of sub_1802014A4 @ 0x1802014A4
 * Callers:
 *     sub_1801E3564 @ 0x1801E3564 (sub_1801E3564.c)
 *     sub_1801E645C @ 0x1801E645C (sub_1801E645C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801E35DC @ 0x1801E35DC (sub_1801E35DC.c)
 */

void __fastcall sub_1802014A4(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        sub_1801E35DC((__int64)(v3 + 2));
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
