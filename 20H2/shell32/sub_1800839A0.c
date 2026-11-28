/*
 * XREFs of sub_1800839A0 @ 0x1800839A0
 * Callers:
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_18058394C @ 0x18058394C (sub_18058394C.c)
 * Callees:
 *     sub_180068C00 @ 0x180068C00 (sub_180068C00.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180083A78 @ 0x180083A78 (sub_180083A78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800839A0(__int64 a1, __int128 *a2, unsigned __int64 a3, _QWORD *a4)
{
  unsigned int v4; // edi
  unsigned __int64 v6; // rsi
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // xmm1_8
  __int64 v12; // rax
  int v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+30h] [rbp-68h]
  _BYTE v17[24]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  v4 = 0;
  *a4 = 0LL;
  v6 = a3;
  if ( *(_DWORD *)(a1 + 176) && *(_DWORD *)(a1 + 180) )
  {
    sub_180068C00(&v18, a3);
    v9 = v18;
    if ( v18 )
    {
      if ( v6 )
      {
        v10 = v18;
        do
        {
          v11 = *((_QWORD *)a2 + 2);
          v15 = *a2;
          v16 = v11;
          v12 = sub_180083A78(a1, v17, &v15);
          a2 = (__int128 *)((char *)a2 + 24);
          v13 = *(_DWORD *)(v12 + 16);
          *(_OWORD *)v10 = *(_OWORD *)v12;
          *(_DWORD *)(v10 + 16) = v13;
          v10 += 20LL;
          --v6;
        }
        while ( v6 );
      }
      *a4 = v9;
    }
    else
    {
      v4 = -2147024882;
      sub_18006CA9C(
        (int)retaddr,
        480,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        -2147024882);
    }
    return v4;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 477, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", -2147019873);
    return 2147947423LL;
  }
}
