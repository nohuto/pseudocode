/*
 * XREFs of sub_1804E6CF0 @ 0x1804E6CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804E70D4 @ 0x1804E70D4 (sub_1804E70D4.c)
 */

__int64 __fastcall sub_1804E6CF0(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1804E70D4(*(unsigned int *)(a1 + 16));
  if ( (int)result < 0 )
    return sub_1801E13B8((int)retaddr, 156, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", result);
  return result;
}
