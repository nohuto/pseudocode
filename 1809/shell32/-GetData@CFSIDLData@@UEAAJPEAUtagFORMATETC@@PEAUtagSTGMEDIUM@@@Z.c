/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180262380
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802E8B20 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180382A30 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18000FB90 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x1801955E0 (DragQueryFileAorW.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801E8208 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x180262724 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180262868 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180262970 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180262B44 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180262BF0 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180262D98 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // r8
  __int128 v7; // xmm1
  unsigned __int8 v8; // r13
  DWORD dwAspect; // eax
  int HDrop; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // r15
  SIZE_T v13; // rax
  unsigned __int64 v14; // kr00_8
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r12
  char *v16; // rax
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v17; // r15
  void *v18; // rcx
  char *v19; // rsi
  const WCHAR *v20; // rax
  __int64 v21; // r14
  unsigned __int64 v22; // r14
  STGMEDIUM v24; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  struct tagFORMATETC v26; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( (cfFormat == word_180678322 || cfFormat == word_180678338) && (a2->tymed & 1) != 0 )
  {
    v7 = *(_OWORD *)&a2->dwAspect;
    *(_OWORD *)&v26.cfFormat = *(_OWORD *)&a2->cfFormat;
    v26.cfFormat = 15;
    *(_OWORD *)&v26.dwAspect = v7;
    if ( cfFormat == word_180678338 || (v8 = 0, cfFormat == 13) )
      v8 = 1;
    dwAspect = v26.dwAspect;
    if ( cfFormat == word_180678322 )
      dwAspect = 2;
    v26.dwAspect = dwAspect;
    HDrop = CFSIDLData::GetHDrop(this, &v26, &v24);
    if ( HDrop >= 0 )
    {
      if ( (unsigned int)DragQueryFileAorW(v24.hBitmap, 0, (char *)pwszSrc, 0x104u, 0, 0) )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( pwszSrc[v11] );
        v12 = v11 + 1;
        v14 = v11 + 1;
        v13 = (v11 + 1) * (v8 + 1LL);
        if ( is_mul_ok(v14, v8 + 1LL) )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          HDrop = CTGlobalAllocPolicy::Alloc(pwszSrc, 64, v13, &a3->hMetaFilePict);
          if ( HDrop >= 0 )
          {
            v16 = (char *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v8 )
            {
              StringCchCopyW(v16, v12, (char *)pwszSrc);
            }
            else if ( v12 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(pwszSrc, v16, v12);
            }
            GlobalUnlock(p_hBitmap->hMetaFilePict);
            a3->tymed = 1;
            HDrop = 0;
            a3->pUnkForRelease = 0LL;
          }
        }
        else
        {
          HDrop = -2147024362;
        }
      }
      else
      {
        HDrop = -2147418113;
      }
      ReleaseStgMedium(&v24);
    }
    return (unsigned int)HDrop;
  }
  if ( cfFormat == word_180678324 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
  if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
  if ( cfFormat == word_180678326 && (a2->tymed & 4) != 0 )
    return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
  if ( cfFormat == word_18067833A && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetFileGroupDescriptor(this, a2, a3);
  if ( cfFormat != word_180678366 )
    return (unsigned int)CIDLDataObj::GetData(this, a2, a3);
  if ( !(unsigned int)EdpGetIsManaged((unsigned __int16)word_180678322) )
    return (unsigned int)-2147221404;
  a3->tymed = 1;
  v17 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  *(_QWORD *)&v24.tymed = &pv;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  pv = 0LL;
  v24.hBitmap = 0LL;
  LOBYTE(v24.pUnkForRelease) = 1;
  HDrop = CFSIDLData::GetEnterpriseIdForSelection(this, &v24.lpszFileName);
  if ( LOBYTE(v24.pUnkForRelease) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)&v24.tymed,
      v24.hBitmap);
  if ( HDrop >= 0 )
  {
    v18 = pv;
    v19 = (char *)&pszStart;
    v20 = &pszStart;
    if ( pv )
      v20 = (const WCHAR *)pv;
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = v21 + 1;
    if ( !is_mul_ok(v22, 2uLL) )
    {
      HDrop = -2147024362;
      goto LABEL_55;
    }
    HDrop = CTGlobalAllocPolicy::Alloc(pv, 64, 2 * v22, &v17->hMetaFilePict);
    if ( HDrop >= 0 )
    {
      if ( pv )
        v19 = (char *)pv;
      HDrop = StringCchCopyW((char *)v17->hBitmap, v22, v19);
    }
  }
  v18 = pv;
LABEL_55:
  if ( v18 )
    CoTaskMemFree(v18);
  return (unsigned int)HDrop;
}
