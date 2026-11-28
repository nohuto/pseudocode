/*
 * XREFs of sub_1804F2058 @ 0x1804F2058
 * Callers:
 *     sub_1804F0770 @ 0x1804F0770 (sub_1804F0770.c)
 *     sub_1804F09C4 @ 0x1804F09C4 (sub_1804F09C4.c)
 *     sub_1804FF474 @ 0x1804FF474 (sub_1804FF474.c)
 *     sub_1804FF6F8 @ 0x1804FF6F8 (sub_1804FF6F8.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804F07AC @ 0x1804F07AC (sub_1804F07AC.c)
 */

void __fastcall sub_1804F2058(volatile signed __int32 **a1)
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
        sub_1804F07AC((_DWORD *)v3 + 2);
        sub_180111ECC((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
