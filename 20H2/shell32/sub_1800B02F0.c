/*
 * XREFs of sub_1800B02F0 @ 0x1800B02F0
 * Callers:
 *     sub_18003B620 @ 0x18003B620 (sub_18003B620.c)
 * Callees:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003A640 @ 0x18003A640 (sub_18003A640.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18026DBD0 @ 0x18026DBD0 (sub_18026DBD0.c)
 */

__int64 __fastcall sub_1800B02F0(HICON a1, unsigned int a2, HBITMAP *a3)
{
  __int64 v6; // r8
  HBITMAP hbmColor; // rcx
  bool v8; // al
  signed int v9; // eax
  signed int v10; // ebx
  int v11; // eax
  int v12; // ecx
  HBITMAP v13; // rax
  signed int v15; // eax
  bool v16; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v17[2]; // [rsp+38h] [rbp-21h] BYREF
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp+7h] BYREF
  int v20; // [rsp+64h] [rbp+Bh]
  int v21; // [rsp+68h] [rbp+Fh]

  *a3 = 0LL;
  if ( GetIconInfo(a1, &piconinfo) || (v10 = sub_180036360(), v10 >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v8 = 0;
    v16 = 0;
    if ( piconinfo.hbmColor )
    {
      v9 = sub_18003A640(piconinfo.hbmColor, &v16);
      hbmColor = piconinfo.hbmColor;
      v10 = v9;
      v8 = v16;
    }
    else
    {
      v10 = 0;
    }
    if ( v10 < 0 )
      goto LABEL_24;
    if ( !v8 )
    {
      v17[0] = a2;
      v17[1] = a2;
      v15 = sub_18001B0F8((__int64)a1, 0, v6, v17, a3);
      goto LABEL_23;
    }
    if ( GetObjectW(hbmColor, 32, pv) )
    {
      v10 = 0;
    }
    else
    {
      v10 = sub_180036360();
      if ( v10 < 0 )
      {
        v11 = 0;
        v12 = 0;
        goto LABEL_9;
      }
    }
    v11 = v20;
    v12 = v21;
LABEL_9:
    if ( v10 < 0 )
    {
LABEL_15:
      hbmColor = piconinfo.hbmColor;
LABEL_24:
      if ( hbmColor )
        DeleteObject(hbmColor);
      goto LABEL_13;
    }
    if ( v11 == v12 && a2 == v11 )
    {
      v13 = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
      *a3 = v13;
LABEL_13:
      DeleteObject(piconinfo.hbmMask);
      return (unsigned int)v10;
    }
    v15 = sub_18026DBD0(piconinfo.hbmColor, a2, a3);
LABEL_23:
    v10 = v15;
    goto LABEL_15;
  }
  return (unsigned int)v10;
}
