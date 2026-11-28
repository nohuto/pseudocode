/*
 * XREFs of sub_18001E3D4 @ 0x18001E3D4
 * Callers:
 *     sub_18001E3C0 @ 0x18001E3C0 (sub_18001E3C0.c)
 *     sub_18011D8D0 @ 0x18011D8D0 (sub_18011D8D0.c)
 * Callees:
 *     sub_180064C3C @ 0x180064C3C (sub_180064C3C.c)
 */

void __fastcall sub_18001E3D4(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi

  if ( *(_BYTE *)a1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 + 8);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    sub_180064C3C(a1);
    *(_BYTE *)(a1 + 24) = 0;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
}
