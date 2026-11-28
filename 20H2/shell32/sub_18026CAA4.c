/*
 * XREFs of sub_18026CAA4 @ 0x18026CAA4
 * Callers:
 *     sub_180269ED8 @ 0x180269ED8 (sub_180269ED8.c)
 *     sub_18026A5F8 @ 0x18026A5F8 (sub_18026A5F8.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180269F6C @ 0x180269F6C (sub_180269F6C.c)
 */

void __fastcall sub_18026CAA4(volatile signed __int32 **a1)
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
        sub_180269F6C((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
