/*
 * XREFs of sub_18039B980 @ 0x18039B980
 * Callers:
 *     sub_18039A20C @ 0x18039A20C (sub_18039A20C.c)
 *     sub_18039A9F0 @ 0x18039A9F0 (sub_18039A9F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18039A248 @ 0x18039A248 (sub_18039A248.c)
 */

void __fastcall sub_18039B980(volatile signed __int32 **a1)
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
        sub_18039A248((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
