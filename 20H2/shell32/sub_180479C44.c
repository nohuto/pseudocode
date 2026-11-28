/*
 * XREFs of sub_180479C44 @ 0x180479C44
 * Callers:
 *     sub_180471D10 @ 0x180471D10 (sub_180471D10.c)
 *     sub_180473038 @ 0x180473038 (sub_180473038.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180471C00 @ 0x180471C00 (sub_180471C00.c)
 */

void __fastcall sub_180479C44(volatile signed __int32 **a1)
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
        sub_180471C00((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
