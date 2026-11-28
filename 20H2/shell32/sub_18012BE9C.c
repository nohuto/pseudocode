/*
 * XREFs of sub_18012BE9C @ 0x18012BE9C
 * Callers:
 *     sub_18012A208 @ 0x18012A208 (sub_18012A208.c)
 *     sub_18012A96C @ 0x18012A96C (sub_18012A96C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18012A0C4 @ 0x18012A0C4 (sub_18012A0C4.c)
 */

void __fastcall sub_18012BE9C(volatile signed __int32 **a1)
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
        sub_18012A0C4((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
