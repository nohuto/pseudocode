/*
 * XREFs of sub_18035A278 @ 0x18035A278
 * Callers:
 *     sub_180357934 @ 0x180357934 (sub_180357934.c)
 *     sub_180358348 @ 0x180358348 (sub_180358348.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180357838 @ 0x180357838 (sub_180357838.c)
 */

void __fastcall sub_18035A278(volatile signed __int32 **a1)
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
        sub_180357838((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
