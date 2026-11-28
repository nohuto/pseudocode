/*
 * XREFs of sub_1801C7AA0 @ 0x1801C7AA0
 * Callers:
 *     sub_1801C6084 @ 0x1801C6084 (sub_1801C6084.c)
 *     sub_1801C61FC @ 0x1801C61FC (sub_1801C61FC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801C60C0 @ 0x1801C60C0 (sub_1801C60C0.c)
 */

void __fastcall sub_1801C7AA0(volatile signed __int32 **a1)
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
        sub_1801C60C0((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
