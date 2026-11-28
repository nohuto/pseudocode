/*
 * XREFs of sub_140037884 @ 0x140037884
 * Callers:
 *     sub_1400376FC @ 0x1400376FC (sub_1400376FC.c)
 *     sub_1400377F4 @ 0x1400377F4 (sub_1400377F4.c)
 *     sub_14005E9B8 @ 0x14005E9B8 (sub_14005E9B8.c)
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 *     sub_140037738 @ 0x140037738 (sub_140037738.c)
 */

void __fastcall sub_140037884(volatile signed __int32 **a1)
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
        sub_140037738((_DWORD *)v3 + 2);
        j_free((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
