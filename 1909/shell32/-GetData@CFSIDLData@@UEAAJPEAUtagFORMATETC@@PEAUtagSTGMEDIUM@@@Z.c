/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180268800
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802EDE00 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180434940 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1800072D0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x180195E90 (DragQueryFileAorW.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801EB484 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x180268B8C (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180268CD0 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180268DD8 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180268F9C (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180269048 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1802691F0 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // r8
  __int128 v7; // xmm1
  unsigned __int8 v8; // r12
  DWORD dwAspect; // eax
  int HDrop; // ebx
  void *v11; // rcx
  __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  char *v15; // rax
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v16; // r15
  void *v17; // rcx
  char *v18; // r14
  const WCHAR *v19; // rax
  __int64 v20; // rsi
  unsigned __int64 v21; // rsi
  STGMEDIUM v23; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  struct tagFORMATETC v25; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( (cfFormat == word_18067B4E2 || cfFormat == word_18067B4F8) && (a2->tymed & 1) != 0 )
  {
    v7 = *(_OWORD *)&a2->dwAspect;
    *(_OWORD *)&v25.cfFormat = *(_OWORD *)&a2->cfFormat;
    v25.cfFormat = 15;
    *(_OWORD *)&v25.dwAspect = v7;
    if ( cfFormat == word_18067B4F8 || (v8 = 0, cfFormat == 13) )
      v8 = 1;
    dwAspect = v25.dwAspect;
    if ( cfFormat == word_18067B4E2 )
      dwAspect = 2;
    v25.dwAspect = dwAspect;
    HDrop = CFSIDLData::GetHDrop(this, &v25, &v23);
    if ( HDrop >= 0 )
    {
      if ( (unsigned int)DragQueryFileAorW(v23.hBitmap, 0, (char *)pwszSrc, 0x104u, 0, 0) )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pwszSrc[v12] );
        v13 = v12 + 1;
        if ( is_mul_ok(v13, v8 + 1LL) )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          HDrop = CTGlobalAllocPolicy::Alloc(v11, 64, v13 * (v8 + 1LL), &a3->hMetaFilePict);
          if ( HDrop >= 0 )
          {
            v15 = (char *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v8 )
            {
              StringCchCopyW(v15, v13, (char *)pwszSrc);
            }
            else if ( v13 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(pwszSrc, v15, v13);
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
      ReleaseStgMedium(&v23);
    }
    return (unsigned int)HDrop;
  }
  if ( cfFormat == word_18067B4E4 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
  if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
  if ( cfFormat == word_18067B4E6 && (a2->tymed & 4) != 0 )
    return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
  if ( cfFormat == word_18067B4FA && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetFileGroupDescriptor(this, a2, a3);
  if ( cfFormat != word_18067B526 )
    return (unsigned int)CIDLDataObj::GetData(this, a2, a3);
  if ( !(unsigned int)EdpGetIsManaged((unsigned __int16)word_18067B4E2) )
    return (unsigned int)-2147221404;
  a3->tymed = 1;
  v16 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  *(_QWORD *)&v23.tymed = &pv;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  pv = 0LL;
  v23.hBitmap = 0LL;
  LOBYTE(v23.pUnkForRelease) = 1;
  HDrop = CFSIDLData::GetEnterpriseIdForSelection(this, &v23.lpszFileName);
  if ( LOBYTE(v23.pUnkForRelease) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)&v23.tymed,
      v23.hBitmap);
  if ( HDrop >= 0 )
  {
    v17 = pv;
    v18 = (char *)&pszStart;
    v19 = &pszStart;
    if ( pv )
      v19 = (const WCHAR *)pv;
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = v20 + 1;
    if ( !is_mul_ok(v21, 2uLL) )
    {
      HDrop = -2147024362;
      goto LABEL_55;
    }
    HDrop = CTGlobalAllocPolicy::Alloc(pv, 64, 2 * v21, &v16->hMetaFilePict);
    if ( HDrop >= 0 )
    {
      if ( pv )
        v18 = (char *)pv;
      HDrop = StringCchCopyW((char *)v16->hBitmap, v21, v18);
    }
  }
  v17 = pv;
LABEL_55:
  if ( v17 )
    CoTaskMemFree(v17);
  return (unsigned int)HDrop;
}
