/*
 * XREFs of sub_180584E88 @ 0x180584E88
 * Callers:
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_18058307C @ 0x18058307C (sub_18058307C.c)
 */

void __fastcall sub_180584E88(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v6 = a1;
    v3 = (_DWORD *)sub_180084618(a1, (void (*)(void))sub_1801E2200)[1];
    if ( *v3 > 5u )
    {
      if ( sub_1800483F8((__int64)v3, 0x400000000000LL) )
      {
        v6 = a2;
        v7 = 0x1000000LL;
        sub_18058307C(v4, (unsigned __int8 *)dword_18061F3B4, 0LL, v5, (__int64)&v7, (const WCHAR **)&v6);
      }
    }
  }
}
