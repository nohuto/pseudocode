/*
 * XREFs of sub_18026CA4C @ 0x18026CA4C
 * Callers:
 *     sub_180269FC4 @ 0x180269FC4 (sub_180269FC4.c)
 *     sub_18026A03C @ 0x18026A03C (sub_18026A03C.c)
 *     sub_18026A54C @ 0x18026A54C (sub_18026A54C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180269F14 @ 0x180269F14 (sub_180269F14.c)
 */

void __fastcall sub_18026CA4C(volatile signed __int32 **a1)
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
        sub_180269F14((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
