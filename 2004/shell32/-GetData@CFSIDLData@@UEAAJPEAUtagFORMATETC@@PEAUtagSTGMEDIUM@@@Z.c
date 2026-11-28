/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802967C0
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18031FD90 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180457A80 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180015A40 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x1801B5ED0 (DragQueryFileAorW.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18020E1F4 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x180296B64 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180296CA8 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180296DB0 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180296F98 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180297048 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1802971F0 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // r8
  unsigned __int8 v7; // r12
  DWORD dwAspect; // eax
  int HDrop; // ebx
  void *v10; // rcx
  __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  char *v14; // rax
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v15; // r15
  char *v16; // r14
  const WCHAR *v17; // rax
  void *v18; // rcx
  __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  STGMEDIUM v22; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  struct tagFORMATETC v24; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( (cfFormat == word_1806D54B2 || cfFormat == word_1806D54C8) && (a2->tymed & 1) != 0 )
  {
    v24 = *a2;
    v24.cfFormat = 15;
    if ( cfFormat == word_1806D54C8 || (v7 = 0, cfFormat == 13) )
      v7 = 1;
    dwAspect = v24.dwAspect;
    if ( cfFormat == word_1806D54B2 )
      dwAspect = 2;
    v24.dwAspect = dwAspect;
    HDrop = CFSIDLData::GetHDrop(this, &v24, &v22);
    if ( HDrop >= 0 )
    {
      if ( (unsigned int)DragQueryFileAorW(v22.hBitmap, 0, (char *)pwszSrc, 0x104u, 0, 0) )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( pwszSrc[v11] );
        v12 = v11 + 1;
        if ( is_mul_ok(v12, v7 + 1LL) )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          HDrop = CTGlobalAllocPolicy::Alloc(v10, 64, v12 * (v7 + 1LL), &a3->hMetaFilePict);
          if ( HDrop >= 0 )
          {
            v14 = (char *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v7 )
            {
              StringCchCopyW(v14, v12, (char *)pwszSrc);
            }
            else if ( v12 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(pwszSrc, v14, v12);
            }
            GlobalUnlock(p_hBitmap->hMetaFilePict);
            a3->tymed = 1;
            a3->pUnkForRelease = 0LL;
            HDrop = 0;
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
      ReleaseStgMedium(&v22);
    }
    return (unsigned int)HDrop;
  }
  if ( cfFormat == word_1806D54B4 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
  if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
  if ( cfFormat == word_1806D54B6 && (a2->tymed & 4) != 0 )
    return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
  if ( cfFormat == word_1806D54CA && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetFileGroupDescriptor(this, a2, a3);
  if ( cfFormat != word_1806D54F6 )
    return (unsigned int)CIDLDataObj::GetData(this, a2, a3);
  if ( !(unsigned int)EdpGetIsManaged((unsigned __int16)word_1806D54B2) )
    return (unsigned int)-2147221404;
  a3->tymed = 1;
  v15 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  pv = 0LL;
  *(_QWORD *)&v22.tymed = &pv;
  v22.hBitmap = 0LL;
  LOBYTE(v22.pUnkForRelease) = 1;
  HDrop = CFSIDLData::GetEnterpriseIdForSelection(this, &v22.lpszFileName);
  if ( LOBYTE(v22.pUnkForRelease) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)&v22.tymed,
      v22.hBitmap);
  if ( HDrop >= 0 )
  {
    v16 = (char *)&pszStart;
    v17 = &pszStart;
    v18 = pv;
    if ( pv )
      v17 = (const WCHAR *)pv;
    v19 = -1LL;
    do
      ++v19;
    while ( v17[v19] );
    v20 = v19 + 1;
    if ( !is_mul_ok(v20, 2uLL) )
    {
      HDrop = -2147024362;
      goto LABEL_55;
    }
    HDrop = CTGlobalAllocPolicy::Alloc(pv, 64, 2 * v20, &v15->hMetaFilePict);
    if ( HDrop >= 0 )
    {
      if ( pv )
        v16 = (char *)pv;
      HDrop = StringCchCopyW((char *)v15->hBitmap, v20, v16);
    }
  }
  v18 = pv;
LABEL_55:
  if ( v18 )
    CoTaskMemFree(v18);
  return (unsigned int)HDrop;
}
