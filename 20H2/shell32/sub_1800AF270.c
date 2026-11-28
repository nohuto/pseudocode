/*
 * XREFs of sub_1800AF270 @ 0x1800AF270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AF600 @ 0x1800AF600 (sub_1800AF600.c)
 *     sub_1800AF9F4 @ 0x1800AF9F4 (sub_1800AF9F4.c)
 *     sub_1800AFB70 @ 0x1800AFB70 (sub_1800AFB70.c)
 *     sub_1802B61A0 @ 0x1802B61A0 (sub_1802B61A0.c)
 */

__int64 __fastcall sub_1800AF270(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // edx
  int v8; // edx
  void *v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = sub_1800AFB70(a1 + 104);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1027, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v4);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 104);
    if ( (unsigned int)(v6 - 65537) > 1 )
    {
      v5 = -2147023881;
      sub_1802B61A0(
        retaddr,
        1031LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        2147943415LL,
        "DesktopData::ReadVersionInfo fails due to %d",
        v6);
      goto LABEL_14;
    }
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_14:
    v8 = 116;
    goto LABEL_16;
  }
  v9 = 0LL;
  v10 = 1;
  v5 = sub_1800AF9F4(a2, &v9);
  if ( v10 )
    sub_180058D2C((void **)(a1 + 24), v9);
  if ( v5 < 0 )
    sub_18006CA9C((int)retaddr, 1045, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v5);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 117;
  }
  else
  {
    v5 = sub_1800AF600(a1, a2);
    if ( v5 >= 0 )
      return 0LL;
    v8 = 118;
  }
LABEL_16:
  sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v5);
  return (unsigned int)v5;
}
