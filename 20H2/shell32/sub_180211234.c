/*
 * XREFs of sub_180211234 @ 0x180211234
 * Callers:
 *     sub_180219128 @ 0x180219128 (sub_180219128.c)
 *     sub_180429CDC @ 0x180429CDC (sub_180429CDC.c)
 *     sub_18056C7D0 @ 0x18056C7D0 (sub_18056C7D0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18020EF38 @ 0x18020EF38 (sub_18020EF38.c)
 *     sub_18020FC54 @ 0x18020FC54 (sub_18020FC54.c)
 *     sub_18020FEF0 @ 0x18020FEF0 (sub_18020FEF0.c)
 *     sub_180210574 @ 0x180210574 (sub_180210574.c)
 *     sub_180211E80 @ 0x180211E80 (sub_180211E80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180211234(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+78h] [rbp-88h]
  __int64 v15; // [rsp+80h] [rbp-80h]
  int v16; // [rsp+88h] [rbp-78h]
  __int128 v17; // [rsp+90h] [rbp-70h]
  int v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  _BYTE v20[64]; // [rsp+B0h] [rbp-50h] BYREF
  int v21; // [rsp+F0h] [rbp-10h]
  __int64 v22; // [rsp+F8h] [rbp-8h]
  __int64 v23; // [rsp+100h] [rbp+0h]
  __int64 v24; // [rsp+108h] [rbp+8h]
  _BYTE v25[16]; // [rsp+120h] [rbp+20h] BYREF

  if ( (qword_1806DA480 & 0x80000) != 0 )
    sub_1800C9170(a1, &stru_180621E60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  v5 = 0;
  *a2 = 0;
  memset(&v11[1], 0, 24);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  v11[0] = (__int64)&off_1805B2DF8;
  v19 = 0LL;
  v21 = -1;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset(v20, 0, sizeof(v20));
  v7 = sub_180211E80(v11, a1, 0LL);
  if ( v7 >= 0 )
  {
    v7 = sub_18020FEF0((__int64)v11, v10, v8);
    if ( v7 >= 0 )
    {
      HIDWORD(v15) = 1;
      if ( !v10[0] && (HIDWORD(v14) || (_DWORD)v15 && (_DWORD)v23) )
        v7 = sub_18020FC54((__int64)v11, v10, v8);
      if ( v7 >= 0 )
      {
        if ( !v10[0] )
        {
          v7 = sub_180210574((__int64)v11);
          if ( v7 >= 0 )
            sub_18020FEF0((__int64)v11, v10, v8);
        }
        LOBYTE(v5) = v10[0] == 1;
        *a2 = v5;
      }
    }
  }
  if ( (qword_1806DA480 & 0x80000) != 0 )
    sub_1800C9170(v6, &stru_180622120, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  sub_18020EF38(v11);
  return (unsigned int)v7;
}
