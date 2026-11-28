/*
 * XREFs of sub_1803C18F0 @ 0x1803C18F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802119F0 @ 0x1802119F0 (sub_1802119F0.c)
 *     sub_1803C1620 @ 0x1803C1620 (sub_1803C1620.c)
 *     sub_18055ACF8 @ 0x18055ACF8 (sub_18055ACF8.c)
 *     sub_18055AEAC @ 0x18055AEAC (sub_18055AEAC.c)
 */

__int64 __fastcall sub_1803C18F0(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4, int a5)
{
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // rcx
  int v12; // edx
  unsigned int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-24h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v8 = sub_1803C1620((__int64 *)a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_18006CA9C((int)retaddr, 62, (int)"shell\\shell32\\pincontrol.cpp", v8);
    return v9;
  }
  if ( a5 )
  {
    if ( !(unsigned int)sub_18055AEAC(*(_QWORD *)(a1 + 336), &v15, &v16) )
    {
      v12 = 83;
      goto LABEL_8;
    }
    v14 = v15;
    *a3 = 0;
    a3[1] = 0;
    a3[2] = v14;
    a3[3] = v16;
  }
  else if ( *(_BYTE *)(a1 + 328) )
  {
    v11 = *(_QWORD *)(a1 + 336);
    if ( (*(_DWORD *)(a1 + 144) & 0x200) != 0 )
    {
      if ( !(unsigned int)sub_18055AEAC(v11, &v15, &v16) )
      {
        v12 = 70;
LABEL_8:
        sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\pincontrol.cpp", -2147467259);
        return 2147500037LL;
      }
      v13 = *a3;
      if ( (int)*a3 <= (int)(a3[2] - v15) )
        v13 = a3[2] - v15;
      if ( !sub_1802119F0(*(__int64 **)(a1 + 344), 0, a2, v13, a3[1], 0) )
      {
        v12 = 72;
        goto LABEL_8;
      }
    }
    else if ( !(unsigned int)sub_18055ACF8(v11, 0, a2, *a3, a3[1], 0) )
    {
      v12 = 76;
      goto LABEL_8;
    }
  }
  return 0LL;
}
