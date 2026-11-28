/*
 * XREFs of sub_1804BB4C8 @ 0x1804BB4C8
 * Callers:
 *     sub_1804B9AD0 @ 0x1804B9AD0 (sub_1804B9AD0.c)
 *     sub_1804BA000 @ 0x1804BA000 (sub_1804BA000.c)
 *     sub_1804BA0C0 @ 0x1804BA0C0 (sub_1804BA0C0.c)
 *     sub_1804BA2AC @ 0x1804BA2AC (sub_1804BA2AC.c)
 * Callees:
 *     sub_1804BC8D0 @ 0x1804BC8D0 (sub_1804BC8D0.c)
 */

__int64 __fastcall sub_1804BB4C8(int a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1804BC8D0(1, a1, a2, a3, a4);
  if ( !result )
    return sub_1804BC8D0(0, a1, a2, a3, a4);
  return result;
}
