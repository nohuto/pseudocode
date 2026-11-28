/*
 * XREFs of sub_180124CE0 @ 0x180124CE0
 * Callers:
 *     sub_180110D08 @ 0x180110D08 (sub_180110D08.c)
 *     sub_180124CE0 @ 0x180124CE0 (sub_180124CE0.c)
 * Callees:
 *     sub_180124CE0 @ 0x180124CE0 (sub_180124CE0.c)
 *     sub_180124D28 @ 0x180124D28 (sub_180124D28.c)
 */

__int64 __fastcall sub_180124CE0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *i; // rbx
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax

  for ( i = a3; !*((_BYTE *)i + 25); result = sub_180124D28(v7, v6) )
  {
    sub_180124CE0(a1, a2, i[2]);
    v6 = i;
    i = (__int64 *)*i;
  }
  return result;
}
