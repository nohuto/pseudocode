/*
 * XREFs of sub_18057CA8C @ 0x18057CA8C
 * Callers:
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 * Callees:
 *     sub_18000D5A8 @ 0x18000D5A8 (sub_18000D5A8.c)
 *     sub_18000DA74 @ 0x18000DA74 (sub_18000DA74.c)
 *     sub_180025448 @ 0x180025448 (sub_180025448.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 *     sub_18057C238 @ 0x18057C238 (sub_18057C238.c)
 *     sub_18057CF84 @ 0x18057CF84 (sub_18057CF84.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057CA8C(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  char v9; // si
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v13; // rdx
  DirectUI::Button *v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v2 = a2;
  v15 = a2;
  v14 = 0LL;
  v4 = *(_QWORD *)(a1 + 304);
  if ( v4 )
  {
    v5 = sub_180025448(v4, *(_DWORD *)(a1 + 292), &v15);
    if ( *(_DWORD *)v5 == 1 )
    {
      v6 = DirectUI::Element::Add((DirectUI::Element *)a1, *(struct DirectUI::Element **)(v5 + 8));
      v7 = v6;
      if ( v6 < 0 )
      {
        sub_18006CA9C((int)retaddr, 244, (int)"shell\\shell32\\banners\\bannercontainer.cpp", v6);
        return v7;
      }
      goto LABEL_23;
    }
  }
  v9 = 1;
  if ( v2 != 1 )
  {
    LOBYTE(a2) = 1;
    sub_18057CF84(&unk_1806D8FC0, a2);
    if ( v2 != 2 )
    {
      sub_180524954();
      v11 = -2147023728;
      goto LABEL_18;
    }
    v10 = sub_18057C238(0LL, 0LL, &v14);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 261;
      goto LABEL_17;
    }
LABEL_13:
    v10 = DirectUI::Element::Add((DirectUI::Element *)a1, v14);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v9 = 0;
      v10 = sub_18000D5A8(a1 + 288, v13, &v15, &v14);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v2 = v15;
LABEL_23:
        *(_DWORD *)(a1 + 280) = v2;
        return 0LL;
      }
      v12 = 270;
    }
    else
    {
      v12 = 268;
    }
    goto LABEL_17;
  }
  v10 = sub_18000DA74(0LL, 0LL, &v14);
  v11 = v10;
  if ( v10 >= 0 )
    goto LABEL_13;
  v12 = 257;
LABEL_17:
  sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\banners\\bannercontainer.cpp", v10);
LABEL_18:
  if ( v9 )
  {
    if ( v14 )
      DirectUI::Element::Destroy(v14, 1);
  }
  return v11;
}
