/*
 * XREFs of sub_180581220 @ 0x180581220
 * Callers:
 *     sub_180582278 @ 0x180582278 (sub_180582278.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18057DAEC @ 0x18057DAEC (sub_18057DAEC.c)
 *     sub_18057E204 @ 0x18057E204 (sub_18057E204.c)
 *     sub_18057F044 @ 0x18057F044 (sub_18057F044.c)
 *     sub_180581408 @ 0x180581408 (sub_180581408.c)
 *     sub_180581A98 @ 0x180581A98 (sub_180581A98.c)
 *     sub_180581BF0 @ 0x180581BF0 (sub_180581BF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180581220(__int64 a1, unsigned int a2, __int64 a3, const WCHAR *a4)
{
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  __int128 v23; // [rsp+30h] [rbp-50h]
  __time64_t v24; // [rsp+40h] [rbp-40h]
  int v25; // [rsp+48h] [rbp-38h]
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  v8 = sub_180581BF0();
  if ( v8 < 0 )
    sub_1801E13B8((int)retaddr, 1254, (int)"shell\\shell32\\banners\\datamodel.cpp", v8);
  v9 = sub_18057F044(a1, a2, a4);
  v10 = v9;
  if ( !v9 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v21 = a2;
    v17 = sub_180064BA0((__int64)&v26, a3, 0xFFFFFFFFFFFFFFFFuLL);
    v16 = v17;
    if ( v17 >= 0 )
    {
      v24 = time64(0LL);
      v25 = 0;
      LOBYTE(v19) = 1;
      sub_180581A98(&unk_1806D8FE0, v19, 0LL);
      v17 = sub_180064BA0((__int64)&v22, (__int64)a4, 0xFFFFFFFFFFFFFFFFuLL);
      v16 = v17;
      if ( v17 >= 0 )
      {
        v17 = sub_180581408(v20, &v21, 0LL);
        v16 = v17;
        if ( v17 >= 0 )
        {
          v17 = sub_18057DAEC((_QWORD *)(a1 + 16), (__int64)&v21);
          v16 = v17;
          if ( v17 >= 0 )
          {
            sub_18057E204((__int64)&v21);
            return 0LL;
          }
          v18 = 1275;
        }
        else
        {
          v18 = 1274;
        }
      }
      else
      {
        v18 = 1272;
      }
    }
    else
    {
      v18 = 1267;
    }
    sub_18006CA9C((int)retaddr, v18, (int)"shell\\shell32\\banners\\datamodel.cpp", v17);
    sub_18057E204((__int64)&v21);
    return v16;
  }
  v11 = sub_180064BA0(v9 + 48, a3, 0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1259, (int)"shell\\shell32\\banners\\datamodel.cpp", v11);
    return v12;
  }
  *(_QWORD *)(v10 + 32) = time64(0LL);
  v15 = sub_180581408(v14, v10, 0LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1261, (int)"shell\\shell32\\banners\\datamodel.cpp", v15);
    return v16;
  }
  return 0LL;
}
