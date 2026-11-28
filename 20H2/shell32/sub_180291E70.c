/*
 * XREFs of sub_180291E70 @ 0x180291E70
 * Callers:
 *     sub_18028D520 @ 0x18028D520 (sub_18028D520.c)
 *     sub_18028E0F8 @ 0x18028E0F8 (sub_18028E0F8.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18028D3FC @ 0x18028D3FC (sub_18028D3FC.c)
 */

void __fastcall sub_180291E70(volatile signed __int32 **a1)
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
        sub_18028D3FC((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
