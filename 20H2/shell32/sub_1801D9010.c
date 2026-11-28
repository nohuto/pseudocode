/*
 * XREFs of sub_1801D9010 @ 0x1801D9010
 * Callers:
 *     sub_1801C7F8C @ 0x1801C7F8C (sub_1801C7F8C.c)
 *     sub_1801C9980 @ 0x1801C9980 (sub_1801C9980.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801C7F18 @ 0x1801C7F18 (sub_1801C7F18.c)
 */

void __fastcall sub_1801D9010(volatile signed __int32 **a1)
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
        sub_1801C7F18((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
