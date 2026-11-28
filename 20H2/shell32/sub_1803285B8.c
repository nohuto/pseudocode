/*
 * XREFs of sub_1803285B8 @ 0x1803285B8
 * Callers:
 *     sub_180325BC0 @ 0x180325BC0 (sub_180325BC0.c)
 *     sub_18032629C @ 0x18032629C (sub_18032629C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180325BFC @ 0x180325BFC (sub_180325BFC.c)
 */

void __fastcall sub_1803285B8(volatile signed __int32 **a1)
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
        sub_180325BFC((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
