/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x18047B628
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047A7A8 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18011A25C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x18047C1AC (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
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
  _DWORD *v16; // rax
  unsigned int v17; // ebp
  BOOL v18; // eax
  __int64 v19; // r14
  char *v20; // rcx
  __int16 *v21; // rsi
  __int16 v22; // ax
  char *v23; // rsi
  __int16 v24; // ax
  unsigned int i; // r14d
  BOOL v26; // eax
  _BYTE *v27; // rbp
  __int64 v28; // rsi
  char *v29; // rax
  const CHAR *v30; // rcx
  char *v31; // rbp
  LPSTR v32; // r15
  const CHAR *v33; // rcx
  HGLOBAL v34; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v15 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v15);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_53;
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
      goto LABEL_53;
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
LABEL_53:
    if ( *(_DWORD *)this == 1 )
    {
      v34 = this[1];
      if ( v34 )
        GlobalUnlock(v34);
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
  v16 = this[3];
  if ( v16 )
  {
    v17 = 0;
    if ( *v16 )
    {
      do
      {
        v18 = EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1440191803_62466955_FeatureDescriptorDetails);
        v19 = 592LL * v17;
        v20 = (char *)this[3];
        if ( v18 )
        {
          *(_WORD *)&v20[v19 + 594] = 0;
          v21 = (__int16 *)((char *)this[3] + v19 + 76);
          v22 = *v21;
          if ( *v21 == 47 )
          {
            memmove_0((char *)this[3] + v19 + 76, v21 + 1, 0x206uLL);
            goto LABEL_29;
          }
          while ( v22 )
          {
            if ( v22 == 47 )
              *v21 = 92;
            ++v21;
LABEL_29:
            v22 = *v21;
          }
        }
        else
        {
          v23 = &v20[v19 + 76];
          v24 = *(_WORD *)v23;
          if ( *(_WORD *)v23 == 47 )
          {
            memmove_0(&v20[v19 + 76], v23 + 2, 0x206uLL);
            goto LABEL_37;
          }
          while ( v24 )
          {
            if ( v24 == 47 )
              *(_WORD *)v23 = 92;
            v23 += 2;
LABEL_37:
            v24 = *(_WORD *)v23;
          }
          *(_WORD *)((char *)this[3] + v19 + 594) = 0;
        }
        ++v17;
      }
      while ( v17 < *(_DWORD *)this[3] );
    }
  }
  else
  {
    for ( i = 0; i < *(_DWORD *)this[4]; ++i )
    {
      v26 = EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1440191803_62466955_FeatureDescriptorDetails);
      v27 = this[4];
      v28 = 332LL * i;
      if ( v26 )
      {
        v27[v28 + 335] = 0;
        v29 = (char *)this[4];
        v30 = &v29[v28 + 76];
        if ( *v30 == 47 )
        {
          v31 = (char *)this[4];
          v32 = &v29[v28 + 77];
          if ( CharNextA(v30) == v32 )
            memmove_0(&v31[v28 + 76], v32, 0x103uLL);
        }
      }
      else
      {
        v33 = &v27[v28 + 76];
        if ( *v33 == 47 && CharNextA(v33) == &v27[v28 + 77] )
        {
          memmove_0(&v27[v28 + 76], &v27[v28 + 77], 0x103uLL);
          v27 = this[4];
        }
        v27[v28 + 335] = 0;
      }
    }
  }
  return (unsigned int)DataWithAspectFallback;
}
