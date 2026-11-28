/*
 * XREFs of sub_18057C0E0 @ 0x18057C0E0
 * Callers:
 *     sub_18057AC08 @ 0x18057AC08 (sub_18057AC08.c)
 *     sub_18057AF18 @ 0x18057AF18 (sub_18057AF18.c)
 *     sub_18057E230 @ 0x18057E230 (sub_18057E230.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18057AB84 @ 0x18057AB84 (sub_18057AB84.c)
 */

void __fastcall sub_18057C0E0(volatile signed __int32 **a1)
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
        sub_18057AB84((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
