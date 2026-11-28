/*
 * XREFs of sub_180266180 @ 0x180266180
 * Callers:
 *     sub_18025B780 @ 0x18025B780 (sub_18025B780.c)
 *     sub_18025CBB0 @ 0x18025CBB0 (sub_18025CBB0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18025B7BC @ 0x18025B7BC (sub_18025B7BC.c)
 */

void __fastcall sub_180266180(volatile signed __int32 **a1)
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
        sub_18025B7BC((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
