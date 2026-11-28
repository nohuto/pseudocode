/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x18047C984
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047BBAC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     memmove_0 @ 0x18011838B (memmove_0.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x18047D400 (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  LPVOID v5; // rax
  signed int DataWithAspectFallback; // edi
  unsigned int v7; // r8d
  unsigned int *v8; // rcx
  unsigned int *v9; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned int v12; // ebp
  __int64 v13; // r14
  unsigned int *v14; // rsi
  __int16 v15; // ax
  __int16 v16; // cx
  unsigned __int16 v17; // ax
  unsigned int *v18; // rsi
  __int64 v19; // r14
  const CHAR *v20; // rcx
  HGLOBAL v21; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v17 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v17);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_32;
    v5 = GlobalLock(this[1]);
    this[4] = v5;
  }
  else
  {
    v5 = GlobalLock(this[1]);
    this[3] = v5;
  }
  if ( !v5 )
  {
    DataWithAspectFallback = ResultFromKnownLastError();
    if ( DataWithAspectFallback < 0 )
      goto LABEL_32;
  }
  v7 = GlobalSize(this[1]);
  if ( v7 < 4 )
    goto LABEL_30;
  v8 = (unsigned int *)this[3];
  v9 = v8;
  if ( !v8 )
    v9 = (unsigned int *)this[4];
  v10 = *v9;
  if ( !(_DWORD)v10 )
    goto LABEL_30;
  v11 = v10 * (v8 != 0LL ? 592LL : 332LL);
  if ( v11 <= 0xFFFFFFFF && (unsigned int)v11 < 0xFFFFFFFC )
  {
    if ( (int)v11 + 4 <= v7 )
    {
      DataWithAspectFallback = 0;
      v12 = 0;
      if ( v8 )
      {
        if ( *v8 )
        {
          do
          {
            v13 = 148LL * v12;
            v14 = &v8[v13 + 19];
            v15 = *(_WORD *)v14;
            if ( *(_WORD *)v14 == 47 )
            {
              memmove_0(&v8[v13 + 19], (char *)v14 + 2, 0x206uLL);
              v15 = *(_WORD *)v14;
            }
            v16 = v15;
            if ( v15 )
            {
              do
              {
                if ( v16 == 47 )
                  *(_WORD *)v14 = 92;
                v14 = (unsigned int *)((char *)v14 + 2);
                v16 = *(_WORD *)v14;
              }
              while ( *(_WORD *)v14 );
            }
            ++v12;
            *(_WORD *)((char *)this[3] + v13 * 4 + 594) = 0;
            v8 = (unsigned int *)this[3];
          }
          while ( v12 < *v8 );
        }
      }
      else
      {
        v18 = (unsigned int *)this[4];
        if ( *v18 )
        {
          do
          {
            v19 = 83LL * v12;
            v20 = (const CHAR *)&v18[v19 + 19];
            if ( *v20 == 47 )
            {
              v18 = (unsigned int *)this[4];
              if ( CharNextA(v20) == (char *)&v18[v19 + 19] + 1 )
              {
                memmove_0(&v18[v19 + 19], (char *)&v18[v19 + 19] + 1, 0x103uLL);
                v18 = (unsigned int *)this[4];
              }
            }
            HIBYTE(v18[v19 + 83]) = 0;
            ++v12;
            v18 = (unsigned int *)this[4];
          }
          while ( v12 < *v18 );
        }
      }
      return (unsigned int)DataWithAspectFallback;
    }
LABEL_30:
    DataWithAspectFallback = -2147221398;
    goto LABEL_32;
  }
  DataWithAspectFallback = -2147024362;
LABEL_32:
  if ( *(_DWORD *)this == 1 )
  {
    v21 = this[1];
    if ( v21 )
      GlobalUnlock(v21);
  }
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *this = 0LL;
  this[1] = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  return (unsigned int)DataWithAspectFallback;
}
