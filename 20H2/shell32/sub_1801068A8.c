/*
 * XREFs of sub_1801068A8 @ 0x1801068A8
 * Callers:
 *     sub_180106800 @ 0x180106800 (sub_180106800.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801069A0 @ 0x1801069A0 (sub_1801069A0.c)
 *     sub_180106A34 @ 0x180106A34 (sub_180106A34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180351E8C @ 0x180351E8C (sub_180351E8C.c)
 *     sub_180352B60 @ 0x180352B60 (sub_180352B60.c)
 */

__int64 __fastcall sub_1801068A8(const WCHAR *a1, _BYTE *a2)
{
  int v4; // ebx
  int v5; // eax
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  _BYTE v10[8]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]

  pv = 0LL;
  *((_QWORD *)&v12 + 1) = 0LL;
  *a2 = 0;
  *(_QWORD *)&v12 = &pv;
  LOBYTE(v13) = 1;
  v4 = sub_180106A34(a1);
  if ( (_BYTE)v13 )
    sub_180058D2C((void **)v12, *((void **)&v12 + 1));
  if ( v4 < 0 )
  {
    v7 = v4;
    v8 = 2062;
  }
  else
  {
    if ( !pv )
    {
      sub_180352B60(
        retaddr,
        2084LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        3LL,
        "Volume not found, volume: %ls",
        a1);
      goto LABEL_9;
    }
    v10[0] = 0;
    v13 = 2;
    v12 = xmmword_180611A18;
    v5 = sub_1801069A0(pv, &v12, L"DEVPKEY_Storage_Portable", v10);
    v4 = v5;
    if ( v5 < 0 )
      sub_18006CA9C(
        (int)retaddr,
        1989,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        v5);
    else
      v4 = 0;
    if ( v4 < 0 )
    {
      v7 = v4;
      v8 = 2067;
    }
    else
    {
      if ( !v10[0] )
      {
LABEL_9:
        v4 = 0;
        goto LABEL_10;
      }
      v10[0] = 0;
      v9 = sub_180351E8C(pv, v10);
      v4 = v9;
      if ( v9 >= 0 )
      {
        if ( !v10[0] )
          *a2 = 1;
        goto LABEL_9;
      }
      v7 = v9;
      v8 = 2071;
    }
  }
  sub_18006CA9C(
    (int)retaddr,
    v8,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    v7);
LABEL_10:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
