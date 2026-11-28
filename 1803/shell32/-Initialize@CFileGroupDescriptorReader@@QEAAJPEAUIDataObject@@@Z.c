/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x18040B2FC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18040A5F4 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x18040BCF8 (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  LPVOID v5; // rax
  signed int DataWithAspectFallback; // edi
  unsigned int v7; // r8d
  _DWORD *v8; // rcx
  _DWORD *v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned int v12; // edx
  int v13; // eax
  unsigned int v14; // eax
  unsigned __int16 v15; // ax
  unsigned int *v16; // rcx
  unsigned int i; // ebp
  __int64 v18; // r14
  __int16 *v19; // rsi
  __int16 v20; // ax
  unsigned int *v21; // rsi
  unsigned int j; // r14d
  __int64 v23; // rbp
  const CHAR *v24; // rcx
  HGLOBAL v25; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v15 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v15);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_38;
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
      goto LABEL_38;
  }
  v7 = GlobalSize(this[1]);
  DataWithAspectFallback = v7 < 4 ? 0x8004006A : 0;
  if ( v7 >= 4 )
  {
    v8 = this[3];
    v9 = v8;
    if ( !v8 )
      v9 = this[4];
    v10 = (unsigned int)*v9;
    DataWithAspectFallback = *v9 == 0 ? 0x8004006A : 0;
    if ( (_DWORD)v10 )
    {
      v11 = v10 * (v8 != 0LL ? 592LL : 332LL);
      v12 = -1;
      v13 = -1;
      if ( v11 <= 0xFFFFFFFF )
        v13 = v11;
      DataWithAspectFallback = v11 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v11 <= 0xFFFFFFFF )
      {
        v14 = v13 + 4;
        if ( v14 >= 4 )
          v12 = v14;
        DataWithAspectFallback = v14 < 4 ? 0x80070216 : 0;
        if ( v14 >= 4 )
        {
          if ( v12 <= v7 )
          {
            DataWithAspectFallback = 0;
            goto LABEL_21;
          }
          DataWithAspectFallback = -2147221398;
        }
      }
    }
  }
  if ( DataWithAspectFallback < 0 )
  {
LABEL_38:
    if ( *(_DWORD *)this == 1 )
    {
      v25 = this[1];
      if ( v25 )
        GlobalUnlock(v25);
    }
    ReleaseStgMedium((LPSTGMEDIUM)this);
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
    this[3] = 0LL;
    this[4] = 0LL;
    return (unsigned int)DataWithAspectFallback;
  }
LABEL_21:
  v16 = (unsigned int *)this[3];
  if ( v16 )
  {
    for ( i = 0; i < *v16; v16 = (unsigned int *)this[3] )
    {
      v18 = 148LL * i;
      v19 = (__int16 *)&v16[v18 + 19];
      v20 = *v19;
      if ( *v19 == 47 )
      {
        memmove(&v16[v18 + 19], v19 + 1, 0x206uLL);
        goto LABEL_28;
      }
      while ( v20 )
      {
        if ( v20 == 47 )
          *v19 = 92;
        ++v19;
LABEL_28:
        v20 = *v19;
      }
      ++i;
      *(_WORD *)((char *)this[3] + v18 * 4 + 594) = 0;
    }
  }
  else
  {
    v21 = (unsigned int *)this[4];
    for ( j = 0; j < *v21; v21 = (unsigned int *)this[4] )
    {
      v23 = 83LL * j;
      v24 = (const CHAR *)&v21[v23 + 19];
      if ( *v24 == 47 )
      {
        v21 = (unsigned int *)this[4];
        if ( CharNextA(v24) == (char *)&v21[v23 + 19] + 1 )
        {
          memmove(&v21[v23 + 19], (char *)&v21[v23 + 19] + 1, 0x103uLL);
          v21 = (unsigned int *)this[4];
        }
      }
      HIBYTE(v21[v23 + 83]) = 0;
      ++j;
    }
  }
  return (unsigned int)DataWithAspectFallback;
}
