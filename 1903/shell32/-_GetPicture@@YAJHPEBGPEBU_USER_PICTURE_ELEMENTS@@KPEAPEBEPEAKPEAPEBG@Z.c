/*
 * XREFs of ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x1804E259C
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804E34F4 (SHGetUserPictureBytes.c)
 *     SHGetUserPictureFromTileData @ 0x1804F3274 (SHGetUserPictureFromTileData.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x1804E1FA4 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 */

__int64 __fastcall _GetPicture(
        __int64 a1,
        const unsigned __int16 *a2,
        const struct _USER_PICTURE_ELEMENTS *a3,
        unsigned int a4,
        const unsigned __int8 **a5,
        unsigned int *a6,
        const unsigned __int16 **a7)
{
  const WCHAR *lpString2; // rcx
  int v9; // r8d
  const unsigned __int8 *v10; // r12
  unsigned int v11; // r13d
  int v12; // r10d
  unsigned int v13; // r15d
  char *v14; // rbp
  char *v15; // rsi
  int v16; // ebx
  int v17; // ebp
  unsigned __int64 v18; // rcx
  const unsigned __int16 *v19; // rcx
  int v21; // [rsp+30h] [rbp-68h]
  unsigned int v22; // [rsp+34h] [rbp-64h] BYREF
  int v23; // [rsp+38h] [rbp-60h]
  const WCHAR *v24; // [rsp+40h] [rbp-58h]
  char *v25; // [rsp+48h] [rbp-50h]
  const unsigned __int16 *v26; // [rsp+50h] [rbp-48h]
  int v27; // [rsp+A0h] [rbp+8h]
  const unsigned __int16 *v28; // [rsp+A8h] [rbp+10h]
  unsigned int v29; // [rsp+B8h] [rbp+20h]

  v29 = a4;
  v28 = a2;
  v27 = 0;
  lpString2 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v9 = 0;
  *a5 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v21 = 0;
  v12 = 0;
  *a6 = 0;
  *a7 = 0LL;
  if ( a4 < 0x14 || *(_DWORD *)a3 != 1 || (v13 = *((_DWORD *)a3 + 1), v13 - 1 > 8) )
  {
    v16 = -2147023890;
    goto LABEL_28;
  }
  v14 = (char *)a3 + a4;
  v23 = 0;
  v15 = (char *)(((unsigned __int64)a3 + 11) & 0xFFFFFFFFFFFFFFFCuLL);
  v25 = v14;
  v16 = 0;
  if ( v13 )
  {
    while ( 1 )
    {
      v22 = 0;
      if ( (int)AddUserPictureElementSize(0, &v22) < 0 || v15 < (char *)a3 || v15 > &v14[-v22] )
        break;
      v17 = *((_DWORD *)v15 + 1);
      v22 = 0;
      if ( (int)AddUserPictureElementSize(v17, &v22) < 0 )
        v18 = 0LL;
      else
        v18 = (unsigned __int64)&v15[v22 + 3] & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v18 )
      {
        v16 = 0;
        if ( v18 < (unsigned __int64)v15 || v18 > (unsigned __int64)v25 || !v17 || (v17 & 3) != 0 )
          return (unsigned int)-2147023890;
        if ( *(_DWORD *)v15 )
        {
          if ( *(_DWORD *)v15 == 1 )
          {
            v10 = (const unsigned __int8 *)(v15 + 8);
            v11 = v17;
          }
          else if ( *(_DWORD *)v15 == 2 )
          {
            v21 = v17;
            v26 = (const unsigned __int16 *)(v15 + 8);
          }
        }
        else
        {
          v27 = v17;
          v24 = (const WCHAR *)(v15 + 8);
        }
        v15 = (char *)v18;
      }
      else
      {
        v16 = -2147467259;
      }
      if ( ++v23 >= v13 )
        goto LABEL_27;
      v14 = v25;
    }
    v16 = -2147023890;
LABEL_27:
    v12 = v21;
    v9 = v27;
    a2 = v28;
    a4 = v29;
    lpString2 = v24;
LABEL_28:
    if ( v16 < 0 )
      return (unsigned int)v16;
  }
  if ( v9 + v12 + v11 <= a4 && v10 && lpString2 )
  {
    if ( !a2 || CompareStringW(0x7Fu, 1u, a2, -1, lpString2, -1) == 2 )
    {
      v19 = v26;
      *a5 = v10;
      *a6 = v11;
      *a7 = v19;
    }
    else
    {
      return (unsigned int)-2147024894;
    }
  }
  else
  {
    return (unsigned int)-2147023890;
  }
  return (unsigned int)v16;
}
