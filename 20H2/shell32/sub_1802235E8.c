/*
 * XREFs of sub_1802235E8 @ 0x1802235E8
 * Callers:
 *     sub_18021D8F8 @ 0x18021D8F8 (sub_18021D8F8.c)
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 *     sub_180234DCC @ 0x180234DCC (sub_180234DCC.c)
 *     sub_1802352C0 @ 0x1802352C0 (sub_1802352C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18021D934 @ 0x18021D934 (sub_18021D934.c)
 */

void __fastcall sub_1802235E8(volatile signed __int32 **a1)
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
        sub_18021D934((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
