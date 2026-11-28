/*
 * XREFs of sub_1800C1160 @ 0x1800C1160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047F2C @ 0x180047F2C (sub_180047F2C.c)
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F31C @ 0x18007F31C (sub_18007F31C.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C1160(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // r8d
  int v13; // r9d
  int v15; // edx
  __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-50h] BYREF
  int v19; // [rsp+60h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  v17[1] = a1;
  v17[0] = off_180590DA0;
  sub_180048904((__int64)v18, (__int64)v17, 0LL, 1);
  if ( !*(_BYTE *)(a1 + 120) )
    goto LABEL_6;
  LOBYTE(v6) = 1;
  v9 = sub_180049700((_QWORD *)a1, v6, v7, v8, 0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 143;
  }
  else
  {
    v9 = sub_18007F9D8(a1 + 16, *(_QWORD *)(a1 + 112), &v16);
    v10 = v9;
    if ( v9 < 0 )
    {
      v15 = 146;
    }
    else
    {
      v9 = sub_18007F31C(v16, a2, a3);
      v10 = v9;
      if ( v9 < 0 )
      {
        v15 = 147;
      }
      else
      {
        v9 = sub_180047F2C(a1, v11, v12, v13);
        v10 = v9;
        if ( v9 >= 0 )
        {
LABEL_6:
          v10 = 0;
          goto LABEL_7;
        }
        v15 = 149;
      }
    }
  }
  sub_18006CA9C(
    (int)retaddr,
    v15,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    v9);
LABEL_7:
  if ( v19 )
    sub_1800496AC((__int64)v18);
  return v10;
}
