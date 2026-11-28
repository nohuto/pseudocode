/*
 * XREFs of sub_1800823B0 @ 0x1800823B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047F2C @ 0x180047F2C (sub_180047F2C.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007E01C @ 0x18007E01C (sub_18007E01C.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     sub_1800822E4 @ 0x1800822E4 (sub_1800822E4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800823B0(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // r8d
  int v15; // r9d
  int v17; // edx
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-38h] BYREF
  int v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  v20[0] = 0LL;
  v20[2] = 0LL;
  v21 = 0;
  v22 = 0LL;
  v19[0] = off_180590DA0;
  v19[1] = a1;
  v20[1] = v19;
  sub_180049498((__int64)v20);
  if ( !*(_BYTE *)(a1 + 120) )
    goto LABEL_7;
  LOBYTE(v8) = 1;
  v11 = sub_180049700((_QWORD *)a1, v8, v9, v10, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v17 = 165;
  }
  else
  {
    v11 = sub_18007F9D8(a1 + 16, *(_QWORD *)(a1 + 112), &v18);
    v12 = v11;
    if ( v11 < 0 )
    {
      v17 = 168;
    }
    else
    {
      v11 = sub_18007E01C(v18, a2, a3, a4);
      v12 = v11;
      if ( v11 < 0 )
      {
        v17 = 169;
      }
      else
      {
        v11 = sub_1800822E4(a1);
        v12 = v11;
        if ( v11 < 0 )
        {
          v17 = 171;
        }
        else
        {
          v11 = sub_180047F2C(a1, v13, v14, v15);
          v12 = v11;
          if ( v11 >= 0 )
          {
LABEL_7:
            v12 = 0;
            goto LABEL_8;
          }
          v17 = 173;
        }
      }
    }
  }
  sub_18006CA9C(
    (int)retaddr,
    v17,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    v11);
LABEL_8:
  if ( v21 )
    sub_1800496AC((__int64)v20);
  return v12;
}
