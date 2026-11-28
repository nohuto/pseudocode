/*
 * XREFs of sub_1C00170EC @ 0x1C00170EC
 * Callers:
 *     sub_1C001435C @ 0x1C001435C (sub_1C001435C.c)
 *     sub_1C0017560 @ 0x1C0017560 (sub_1C0017560.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C00170EC(__int64 a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax

  v1 = MEMORY[0xFFFFF78000000014];
  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1888), 0LL, 0LL);
  if ( v2 && v1 - v2 <= 864000000000LL )
    return 1;
  _InterlockedExchange64((volatile __int64 *)(a1 + 1888), v1);
  return 0;
}
