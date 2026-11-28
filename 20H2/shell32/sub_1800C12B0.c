/*
 * XREFs of sub_1800C12B0 @ 0x1800C12B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047F2C @ 0x180047F2C (sub_180047F2C.c)
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007EA90 @ 0x18007EA90 (sub_18007EA90.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C12B0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // r8d
  int v11; // r9d
  int v13; // edx
  _QWORD *v14; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-40h] BYREF
  int v17; // [rsp+60h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v15[1] = a1;
  v15[0] = off_180590DA0;
  sub_180048904((__int64)v16, (__int64)v15, 0LL, 1);
  *a2 = 0LL;
  if ( !*(_BYTE *)(a1 + 120) )
    goto LABEL_6;
  LOBYTE(v4) = 1;
  v7 = sub_180049700((_QWORD *)a1, v4, v5, v6, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = 121;
  }
  else
  {
    v7 = sub_18007F9D8(a1 + 16, *(_QWORD *)(a1 + 112), &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v13 = 124;
    }
    else
    {
      v7 = sub_18007EA90(v14, a2);
      v8 = v7;
      if ( v7 < 0 )
      {
        v13 = 125;
      }
      else
      {
        v7 = sub_180047F2C(a1, v9, v10, v11);
        v8 = v7;
        if ( v7 >= 0 )
        {
LABEL_6:
          v8 = 0;
          goto LABEL_7;
        }
        v13 = 127;
      }
    }
  }
  sub_18006CA9C(
    (int)retaddr,
    v13,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    v7);
LABEL_7:
  if ( v17 )
    sub_1800496AC((__int64)v16);
  return v8;
}
