/*
 * XREFs of sub_1801C2070 @ 0x1801C2070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801C17A8 @ 0x1801C17A8 (sub_1801C17A8.c)
 *     sub_1801C1BF8 @ 0x1801C1BF8 (sub_1801C1BF8.c)
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 */

__int64 __fastcall sub_1801C2070(__int64 a1, __int64 a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  LPARAM v5; // r15
  int v6; // r14d
  __int64 v7; // rsi
  __int64 v13; // rax
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v5 = lParam;
  v6 = 0;
  v7 = 0LL;
  v14 = 0;
  if ( a3 == 48 )
  {
LABEL_10:
    if ( *(_DWORD *)(a1 + 136) > 1u )
    {
      SendMessageW(*(HWND *)(a1 + 120), a3, a4, lParam);
      goto LABEL_12;
    }
    return sub_180408070(a1, a2, a3, a4, v5);
  }
  if ( a3 != 78 )
  {
    if ( a3 <= 0xFF )
      return sub_180408070(a1, a2, a3, a4, v5);
    if ( a3 > 0x105 && a3 != 263 && a3 != 265 )
    {
      if ( a3 == 275 )
      {
        if ( a4 == *(_QWORD *)(a1 + 376) )
        {
          sub_1801C1BF8(a1, 1u);
          return v7;
        }
        return sub_180408070(a1, a2, a3, a4, v5);
      }
      if ( a3 != 522 && a3 != 786 )
        return sub_180408070(a1, a2, a3, a4, v5);
    }
    goto LABEL_10;
  }
  v13 = sub_1801C17A8(a1, lParam, &v14);
  v6 = v14;
  v7 = v13;
LABEL_12:
  if ( !v6 )
    return sub_180408070(a1, a2, a3, a4, v5);
  return v7;
}
