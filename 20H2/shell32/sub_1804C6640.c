/*
 * XREFs of sub_1804C6640 @ 0x1804C6640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 */

__int64 sub_1804C6640()
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1804C32C4();
  if ( (int)result < 0 )
    return sub_18006CA9C((int)retaddr, 1829, (int)"shell\\shell32\\unicpp\\newmenu.cpp", result);
  return result;
}
