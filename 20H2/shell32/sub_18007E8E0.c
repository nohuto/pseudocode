/*
 * XREFs of sub_18007E8E0 @ 0x18007E8E0
 * Callers:
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 *     sub_18007DC5C @ 0x18007DC5C (sub_18007DC5C.c)
 *     sub_18007E5E4 @ 0x18007E5E4 (sub_18007E5E4.c)
 *     sub_1800C1628 @ 0x1800C1628 (sub_1800C1628.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007EA90 @ 0x18007EA90 (sub_18007EA90.c)
 *     sub_18007EB2C @ 0x18007EB2C (sub_18007EB2C.c)
 *     sub_18007F580 @ 0x18007F580 (sub_18007F580.c)
 */

__int64 __fastcall sub_18007E8E0(__int64 a1, char *a2)
{
  bool v2; // zf
  char v5; // bp
  int v6; // edi
  char v7; // dl
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  char v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_BYTE *)(a1 + 92) == 0;
  v11 = 0;
  v12 = 0;
  v5 = v2;
  *a2 = 0;
  v6 = sub_18007EB2C(a1, (unsigned int)&v11, 0, 0, (__int64)&v12, 0LL);
  if ( v6 < 0 )
  {
    v9 = 1225;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 92) )
    {
      v7 = v5;
      if ( v11 )
        v7 = 1;
      goto LABEL_5;
    }
    v13 = 0LL;
    v6 = sub_18007EA90(a1, &v13);
    if ( v6 >= 0 )
    {
      if ( (unsigned __int8)sub_18007F580(a1) && !v11 && !v12 )
        v7 = 0;
LABEL_5:
      *a2 = v7;
      return 0LL;
    }
    v9 = 1230;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v6);
  return (unsigned int)v6;
}
