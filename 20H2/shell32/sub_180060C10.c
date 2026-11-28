/*
 * XREFs of sub_180060C10 @ 0x180060C10
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 * Callees:
 *     sub_18004011C @ 0x18004011C (sub_18004011C.c)
 *     sub_180060D30 @ 0x180060D30 (sub_180060D30.c)
 *     sub_180061828 @ 0x180061828 (sub_180061828.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180060C10(__int64 a1, int a2, int a3)
{
  char v4; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h]
  int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF

  v14 = a2;
  v13 = a3;
  v4 = 1;
  if ( !(unsigned __int8)sub_180060D30(a1, (int)&v14, 4, (int)&v13, 4uLL, 1) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      if ( *(_BYTE *)(a1 + 58) )
        sub_180061828(a1 + 24, 40LL);
    }
    else
    {
      v11 = 0LL;
      v12 = 0LL;
      if ( (unsigned __int8)sub_180061828(&v11, 50LL) )
      {
        sub_18004011C(a1, v11, 0LL, v12 - v11);
        v9 = 0LL;
        v10 = *(_QWORD *)(a1 + 48);
        *(_QWORD *)(a1 + 48) = *((_QWORD *)&v12 + 1);
        if ( v10 )
          sub_1800BB90C(v10, v6, v7, v8);
        *(_BYTE *)(a1 + 58) = 1;
      }
      else
      {
        v9 = *((_QWORD *)&v12 + 1);
      }
      if ( v9 )
        sub_1800BB90C(v9, v6, v7, v8);
    }
    return sub_180060D30(a1, (int)&v14, 4, (int)&v13, 4uLL, 1);
  }
  return v4;
}
