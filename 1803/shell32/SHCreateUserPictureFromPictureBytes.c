/*
 * XREFs of SHCreateUserPictureFromPictureBytes @ 0x18046D3C0
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x180230754 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     SHSetUserPictureBytes @ 0x18046DBE8 (SHSetUserPictureBytes.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18046C41C (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x18046C458 (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18046C590 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHCreateUserPictureFromPictureBytes(
        char *a1,
        const void *a2,
        unsigned int a3,
        char *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  size_t v6; // r15
  char *v8; // rbp
  signed int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned int v13; // r13d
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned __int64 v16; // rax
  unsigned int v17; // eax
  SIZE_T v18; // r12
  _DWORD *v19; // rdi
  unsigned __int64 v20; // rbx
  struct _USER_PICTURE_ELEMENT *v21; // r15
  struct _USER_PICTURE_ELEMENT *v22; // rax
  unsigned int v24; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem[6]; // [rsp+28h] [rbp-30h] BYREF

  v6 = a3;
  v8 = a1;
  v9 = -2147024809;
  if ( a2 && a3 )
  {
    if ( !a1 )
      v8 = (char *)L"bmp";
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v8[2 * v11] );
    v12 = 2LL * (unsigned int)(v11 + 1);
    v13 = -1;
    if ( v12 <= 0xFFFFFFFF )
      v13 = v12;
    v9 = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v12 <= 0xFFFFFFFF )
    {
      v24 = 8;
      v9 = AddUserPictureElementSize(a3, &v24);
      if ( v9 >= 0 )
      {
        v9 = AddUserPictureElementSize(v13, &v24);
        if ( v9 >= 0 )
        {
          v15 = 0;
          if ( !a4 || !*(_WORD *)a4 )
            goto LABEL_20;
          do
            ++v10;
          while ( *(_WORD *)&a4[2 * v10] );
          v14 = 0xFFFFFFFFLL;
          v16 = 2LL * (unsigned int)(v10 + 1);
          v15 = -1;
          if ( v16 <= 0xFFFFFFFF )
            v15 = 2 * (v10 + 1);
          v9 = v16 > 0xFFFFFFFF ? 0x80070216 : 0;
          if ( v16 <= 0xFFFFFFFF )
          {
            LODWORD(hMem[0]) = 0;
            v9 = AddUserPictureElementSize(v15, (unsigned int *)hMem);
            if ( v9 < 0 )
              return (unsigned int)v9;
            v17 = LODWORD(hMem[0]) + v24;
          }
          else
          {
LABEL_20:
            v17 = v24;
          }
          if ( v9 >= 0 )
          {
            hMem[0] = 0LL;
            v18 = (v17 + 3) & 0xFFFFFFFC;
            v9 = CTLocalAllocPolicy::Alloc((void *)v14, 64, v18, hMem);
            if ( v9 >= 0 )
            {
              v19 = hMem[0];
              *(_DWORD *)hMem[0] = 1;
              v20 = ((unsigned __int64)v19 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
              v19[1] = 2;
              *(_DWORD *)v20 = 1;
              memcpy_0((void *)(v20 + 8), a2, v6);
              *(_DWORD *)(v20 + 4) = (v6 + 3) & 0xFFFFFFFC;
              v21 = NEXT_USER_PICTURE_ELEMENT((struct _USER_PICTURE_ELEMENT *)v20);
              *(_DWORD *)v21 = 0;
              *((_DWORD *)v21 + 1) = (v13 + 3) & 0xFFFFFFFC;
              v9 = StringCbCopyW((char *)v21 + 8, v13, v8);
              if ( v9 >= 0 )
              {
                if ( v15 )
                {
                  ++v19[1];
                  v22 = NEXT_USER_PICTURE_ELEMENT(v21);
                  *((_DWORD *)v22 + 1) = (v15 + 3) & 0xFFFFFFFC;
                  *(_DWORD *)v22 = 2;
                  v9 = StringCbCopyW((char *)v22 + 8, v15, a4);
                }
                if ( v9 >= 0 )
                {
                  *a5 = v19;
                  v19 = 0LL;
                  *a6 = v18;
                }
              }
              LocalFree(v19);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
