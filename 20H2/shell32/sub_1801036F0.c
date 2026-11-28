/*
 * XREFs of sub_1801036F0 @ 0x1801036F0
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1801036C0 @ 0x1801036C0 (sub_1801036C0.c)
 *     sub_1801EA320 @ 0x1801EA320 (sub_1801EA320.c)
 *     sub_1801F08A0 @ 0x1801F08A0 (sub_1801F08A0.c)
 *     sub_1801F0A60 @ 0x1801F0A60 (sub_1801F0A60.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     sub_180088E94 @ 0x180088E94 (sub_180088E94.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_18010375C @ 0x18010375C (sub_18010375C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F7604 @ 0x1801F7604 (sub_1801F7604.c)
 *     sub_1801F9170 @ 0x1801F9170 (sub_1801F9170.c)
 */

__int64 __fastcall sub_1801036F0(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebp
  unsigned int v8; // edi
  int v10; // r15d
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  int v12; // [rsp+38h] [rbp-50h]

  v5 = a3;
  v8 = -2147467259;
  if ( *(_QWORD *)(a1 + 1216) )
  {
    if ( a2 )
    {
      if ( (unsigned int)sub_18001B7D8(a2) )
      {
        v8 = 0;
        v10 = sub_1801F9170(a1, a2, &v11);
        if ( v10 >= 0 )
        {
          sub_18010375C(a1, &v11, v5, a4);
          sub_1800DE7B0(&v11);
          v12 = -1;
        }
        if ( !*(_DWORD *)(a1 + 904) && (unsigned int)sub_180088E94(a1) || v10 < 0 )
          sub_1801F7604(a1, (_DWORD)a2, v5, 0, a4);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      return (unsigned int)sub_18010375C(a1, 0LL, a3, a4);
    }
  }
  return v8;
}
