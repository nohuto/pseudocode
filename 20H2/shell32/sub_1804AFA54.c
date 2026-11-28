/*
 * XREFs of sub_1804AFA54 @ 0x1804AFA54
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804B0584 @ 0x1804B0584 (sub_1804B0584.c)
 * Callees:
 *     sub_1800CF910 @ 0x1800CF910 (sub_1800CF910.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_1804AFA54(int a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1800CF910(a1);
  if ( (int)result < 0 )
    return sub_1801E13B8((int)retaddr, 2016, (int)"shell\\shell32\\unicpp\\desktop.cpp", result);
  return result;
}
