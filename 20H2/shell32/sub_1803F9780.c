/*
 * XREFs of sub_1803F9780 @ 0x1803F9780
 * Callers:
 *     sub_1803F8760 @ 0x1803F8760 (sub_1803F8760.c)
 * Callees:
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     sub_18003D210 @ 0x18003D210 (sub_18003D210.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800F2594 @ 0x1800F2594 (sub_1800F2594.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F9780(
        unsigned __int64 a1,
        _WORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        _WORD *a5,
        _QWORD *a6)
{
  _QWORD *v8; // r13
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r11
  unsigned __int64 v12; // rsi
  _QWORD *v13; // rdi
  __int64 v15[4]; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  v16 = a1;
  v8 = a6;
  *a6 = 0LL;
  v9 = sub_1800F2594(a2, 0x12CuLL, &a6);
  if ( v9 >= 0 )
  {
    v9 = sub_1800F2594(a5, 0x12CuLL, &v16);
    if ( v9 >= 0 )
    {
      v12 = a3 + v11;
      v13 = a6;
      memset(v15, 0, 24);
      v9 = sub_18003D210((__int64)v15, (unsigned __int64)a6 + v16 - v11 + 1, v10);
      if ( v9 >= 0 )
      {
        if ( a3 )
          v9 = sub_18010CFD4(v15, (__int64)a2, a3);
        if ( v9 >= 0 )
        {
          if ( v16 )
            v9 = sub_18010CFD4(v15, (__int64)a5, v16);
          if ( v9 >= 0 )
          {
            if ( v12 < (unsigned __int64)v13 )
              v9 = sub_18010CFD4(v15, (__int64)&a2[v12], (unsigned __int64)v13 - v12);
            if ( v9 >= 0 )
              v9 = sub_180025E54(v15, v8);
          }
        }
      }
      sub_1800B14A0((__int64)v15);
    }
  }
  return (unsigned int)v9;
}
