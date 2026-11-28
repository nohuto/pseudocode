/*
 * XREFs of ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x1804E0C78
 * Callers:
 *     SHCreateUserPictureFromPictureBytes @ 0x1804E1D4C (SHCreateUserPictureFromPictureBytes.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x1804E0C34 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 */

struct _USER_PICTURE_ELEMENT *__fastcall NEXT_USER_PICTURE_ELEMENT(struct _USER_PICTURE_ELEMENT *a1)
{
  int v2; // ecx
  __int64 v3; // rbx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)a1 + 1);
  v3 = 0LL;
  v5 = 0;
  if ( (int)AddUserPictureElementSize(v2, &v5) >= 0 )
    return (struct _USER_PICTURE_ELEMENT *)(((unsigned __int64)a1 + v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
  return (struct _USER_PICTURE_ELEMENT *)v3;
}
