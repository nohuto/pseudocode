/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802ED10C
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802EDE00 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006A1A0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801EAFBC (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802F10D0 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

HGLOBAL __fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  WCHAR *v3; // rbx
  HGLOBAL v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // rdi
  const struct _ITEMID_CHILD *v8; // r12
  int v9; // eax
  LPWSTR FileNameW; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // eax
  int v16; // ecx
  wchar_t *v17; // r14
  __int64 v18; // r13
  const struct _ITEMID_CHILD *v19; // r12
  int v20; // eax
  const unsigned __int16 *v21; // rax
  int v22; // eax
  HGLOBAL hMem; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v25; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0LL;
  hMem = 0LL;
  v4 = 0LL;
  pszPath = 0LL;
  v5 = 0LL;
  LODWORD(v6) = 0;
  v7 = 1LL;
  do
  {
    if ( !a2 || (_DWORD)v6 != -1 && (unsigned int)v6 >= a2->cidl )
      break;
    v6 = (unsigned int)(v6 + 1);
    v8 = (const struct _ITEMID_CHILD *)((char *)a2 + a2->aoffset[v6]);
    if ( !v8 )
      break;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      0LL);
    v9 = CBitBucket::_OriginalPath(v8, (unsigned __int16 **)&pszPath);
    v3 = (WCHAR *)pszPath;
    v5 = (unsigned int)v9;
    if ( v9 >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v11 = v7;
      v12 = -1LL;
      do
        ++v12;
      while ( FileNameW[v12] );
      v13 = -1LL;
      v14 = v7 + v12 + 1;
      if ( v14 >= v7 )
        v13 = v14;
      v7 = v13;
      v5 = v14 < v11 ? 0x80070216 : 0;
    }
  }
  while ( (v5 & 0x80000000) == 0LL );
  if ( (v5 & 0x80000000) == 0LL )
  {
    v15 = _AllocArray<unsigned short,CTGlobalAllocPolicy>((void *)v5, 0x40u, v7, &hMem);
    v4 = hMem;
    v16 = v15;
    if ( v15 >= 0 )
    {
      v17 = (wchar_t *)hMem;
      v25 = (unsigned __int16 *)hMem;
      hMem = (HGLOBAL)v7;
      LODWORD(v18) = 0;
      do
      {
        if ( !a2 || (_DWORD)v18 != -1 && (unsigned int)v18 >= a2->cidl )
          break;
        v18 = (unsigned int)(v18 + 1);
        v19 = (const struct _ITEMID_CHILD *)((char *)a2 + a2->aoffset[v18]);
        if ( !v19 )
          break;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pszPath,
          0LL);
        v20 = CBitBucket::_OriginalPath(v19, (unsigned __int16 **)&pszPath);
        v3 = (WCHAR *)pszPath;
        v16 = v20;
        if ( v20 >= 0 )
        {
          v21 = PathFindFileNameW(pszPath);
          v22 = StringCchCopyExW(v17, v7, v21, &v25, (unsigned __int64 *)&hMem, 0);
          v17 = v25;
          v16 = v22;
          v7 = (unsigned __int64)hMem;
          if ( v22 >= 0 )
          {
            v17 = v25 + 1;
            v7 = (unsigned __int64)hMem - 1;
            ++v25;
            hMem = (char *)hMem - 1;
          }
        }
      }
      while ( v16 >= 0 );
      if ( v16 < 0 )
      {
        GlobalFree(v4);
        v4 = 0LL;
      }
    }
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return v4;
}
