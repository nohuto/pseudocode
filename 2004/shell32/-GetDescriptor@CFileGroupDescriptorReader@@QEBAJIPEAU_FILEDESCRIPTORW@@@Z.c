/*
 * XREFs of ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804A30AC
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804A31F4 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1804A3320 (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x1804A4100 (-_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z.c)
 * Callees:
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetDescriptor(
        CFileGroupDescriptorReader *this,
        unsigned int a2,
        struct _FILEDESCRIPTORW *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  struct _FILEDESCRIPTORW *v6; // r9
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm1
  _DWORD *v10; // rdx

  v3 = a2;
  v4 = 0;
  v5 = (_DWORD *)*((_QWORD *)this + 3);
  v6 = a3;
  if ( v5 && (unsigned int)v3 < *v5 )
  {
    v7 = &v5[148 * v3 + 1];
    v8 = 4LL;
    do
    {
      *(_OWORD *)&v6->dwFlags = *v7;
      *(_OWORD *)&v6->clsid.Data4[4] = v7[1];
      *(_OWORD *)&v6->pointl.y = v7[2];
      *(_OWORD *)&v6->ftLastAccessTime.dwLowDateTime = v7[3];
      *(_OWORD *)&v6->nFileSizeHigh = v7[4];
      *(_OWORD *)&v6->cFileName[4] = v7[5];
      *(_OWORD *)&v6->cFileName[12] = v7[6];
      v6 = (struct _FILEDESCRIPTORW *)((char *)v6 + 128);
      v9 = v7[7];
      v7 += 8;
      *(_OWORD *)&v6[-1].cFileName[252] = v9;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)&v6->dwFlags = *v7;
    *(_OWORD *)&v6->clsid.Data4[4] = v7[1];
    *(_OWORD *)&v6->pointl.y = v7[2];
    *(_OWORD *)&v6->ftLastAccessTime.dwLowDateTime = v7[3];
    *(_OWORD *)&v6->nFileSizeHigh = v7[4];
  }
  else
  {
    v10 = (_DWORD *)*((_QWORD *)this + 4);
    if ( v10 && (unsigned int)v3 < *v10 )
    {
      *(_OWORD *)&a3->dwFlags = *(_OWORD *)&v10[83 * v3 + 1];
      *(_OWORD *)&a3->clsid.Data4[4] = *(_OWORD *)&v10[83 * v3 + 5];
      *(_OWORD *)&a3->pointl.y = *(_OWORD *)&v10[83 * v3 + 9];
      *(_OWORD *)&a3->ftLastAccessTime.dwLowDateTime = *(_OWORD *)&v10[83 * v3 + 13];
      *(_QWORD *)&a3->nFileSizeHigh = *(_QWORD *)&v10[83 * v3 + 17];
      SHAnsiToUnicode((PCSTR)(*((_QWORD *)this + 4) + 76LL + 332 * v3), a3->cFileName, 260);
    }
    else
    {
      memset_0(a3, 0, sizeof(struct _FILEDESCRIPTORW));
      return (unsigned int)-2147352565;
    }
  }
  return v4;
}
