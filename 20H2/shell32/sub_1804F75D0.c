/*
 * XREFs of sub_1804F75D0 @ 0x1804F75D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022FAA0 @ 0x18022FAA0 (sub_18022FAA0.c)
 */

__int64 __fastcall sub_1804F75D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_18022FAA0(a1, a2, a3);
  if ( (_DWORD)result == 1 )
    return 2147500037LL;
  return result;
}
