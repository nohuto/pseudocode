/*
 * XREFs of sub_18044CF70 @ 0x18044CF70
 * Callers:
 *     sub_180137650 @ 0x180137650 (sub_180137650.c)
 *     sub_180137660 @ 0x180137660 (sub_180137660.c)
 *     sub_18044D568 @ 0x18044D568 (sub_18044D568.c)
 * Callees:
 *     sub_18044C4E8 @ 0x18044C4E8 (sub_18044C4E8.c)
 */

__int64 __fastcall sub_18044CF70(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  *(_DWORD *)(a1 + 24) = result;
  if ( (int)result <= 0 )
  {
    sub_18044C4E8((__int64 *)a1);
    return 0LL;
  }
  return result;
}
