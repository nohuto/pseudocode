/*
 * XREFs of sub_180402270 @ 0x180402270
 * Callers:
 *     sub_1804002BC @ 0x1804002BC (sub_1804002BC.c)
 *     sub_18040098C @ 0x18040098C (sub_18040098C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804002F8 @ 0x1804002F8 (sub_1804002F8.c)
 */

void __fastcall sub_180402270(volatile signed __int32 **a1)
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
        sub_1804002F8((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
