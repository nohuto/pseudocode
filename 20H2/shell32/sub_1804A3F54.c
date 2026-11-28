/*
 * XREFs of sub_1804A3F54 @ 0x1804A3F54
 * Callers:
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1804A4A20 @ 0x1804A4A20 (sub_1804A4A20.c)
 */

__int64 __fastcall sub_1804A3F54(LPSTGMEDIUM a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  HBITMAP v5; // rax
  signed int v6; // edi
  unsigned int v7; // r8d
  _DWORD *v8; // rcx
  HBITMAP hBitmap; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned int v12; // ebp
  __int64 v13; // r14
  __int16 *v14; // rsi
  __int16 v15; // ax
  __int16 v16; // cx
  unsigned __int16 v17; // ax
  HBITMAP v18; // rsi
  __int64 v19; // r14
  const CHAR *v20; // rcx
  HBITMAP v21; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)sub_1804A4A20(a1, a2, v4) < 0 )
  {
    v17 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    v6 = sub_1804A4A20(a1, a2, v17);
    if ( v6 < 0 )
      goto LABEL_32;
    v5 = (HBITMAP)GlobalLock(a1->hBitmap);
    a1[1].hBitmap = v5;
  }
  else
  {
    v5 = (HBITMAP)GlobalLock(a1->hBitmap);
    *(_QWORD *)&a1[1].tymed = v5;
  }
  if ( !v5 )
  {
    v6 = sub_180036360();
    if ( v6 < 0 )
      goto LABEL_32;
  }
  v7 = GlobalSize(a1->hBitmap);
  if ( v7 < 4 )
    goto LABEL_30;
  v8 = *(_DWORD **)&a1[1].tymed;
  hBitmap = (HBITMAP)v8;
  if ( !v8 )
    hBitmap = a1[1].hBitmap;
  v10 = *(_DWORD *)hBitmap;
  if ( !(_DWORD)v10 )
    goto LABEL_30;
  v11 = v10 * (v8 != 0LL ? 592LL : 332LL);
  if ( v11 <= 0xFFFFFFFF && (unsigned int)v11 < 0xFFFFFFFC )
  {
    if ( (int)v11 + 4 <= v7 )
    {
      v6 = 0;
      v12 = 0;
      if ( v8 )
      {
        if ( *v8 )
        {
          do
          {
            v13 = 148LL * v12;
            v14 = (__int16 *)&v8[v13 + 19];
            v15 = *v14;
            if ( *v14 == 47 )
            {
              memmove(&v8[v13 + 19], v14 + 1, 0x206uLL);
              v15 = *v14;
            }
            v16 = v15;
            if ( v15 )
            {
              do
              {
                if ( v16 == 47 )
                  *v14 = 92;
                v16 = *++v14;
              }
              while ( *v14 );
            }
            ++v12;
            *(_WORD *)(v13 * 4 + *(_QWORD *)&a1[1].tymed + 594) = 0;
            v8 = *(_DWORD **)&a1[1].tymed;
          }
          while ( v12 < *v8 );
        }
      }
      else
      {
        v18 = a1[1].hBitmap;
        if ( *(_DWORD *)v18 )
        {
          do
          {
            v19 = 332LL * v12;
            v20 = (char *)v18 + v19 + 76;
            if ( *v20 == 47 )
            {
              v18 = a1[1].hBitmap;
              if ( CharNextA(v20) == (char *)v18 + v19 + 77 )
              {
                memmove((char *)v18 + v19 + 76, (char *)v18 + v19 + 77, 0x103uLL);
                v18 = a1[1].hBitmap;
              }
            }
            *((_BYTE *)v18 + v19 + 335) = 0;
            ++v12;
            v18 = a1[1].hBitmap;
          }
          while ( v12 < *(_DWORD *)v18 );
        }
      }
      return (unsigned int)v6;
    }
LABEL_30:
    v6 = -2147221398;
    goto LABEL_32;
  }
  v6 = -2147024362;
LABEL_32:
  if ( a1->tymed == 1 )
  {
    v21 = a1->hBitmap;
    if ( v21 )
      GlobalUnlock(v21);
  }
  ReleaseStgMedium(a1);
  *(_OWORD *)&a1->tymed = 0LL;
  a1->pUnkForRelease = 0LL;
  *(_QWORD *)&a1[1].tymed = 0LL;
  a1[1].hBitmap = 0LL;
  return (unsigned int)v6;
}
