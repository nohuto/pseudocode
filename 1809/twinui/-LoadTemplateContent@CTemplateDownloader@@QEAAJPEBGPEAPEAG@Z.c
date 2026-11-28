/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18019C8F0
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18018E7D0 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180199D7C (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x180199F74 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x18019A080 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019C2F0 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019C478 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18019CCFC (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019CF78 (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18019D56C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@$0.c)
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  char v6; // r12
  int FilePathForDownloadedLocalTemplate; // edi
  __int64 v8; // rdx
  bool v9; // bl
  _QWORD *v10; // r8
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  bool v13; // bl
  const WCHAR *v14; // r12
  unsigned __int16 **v15; // r8
  unsigned __int16 **v16; // r8
  __int64 v17; // rcx
  WCHAR *v18; // rax
  char *v19; // rdx
  __int64 v20; // rax
  WCHAR *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rax
  WCHAR v24; // r8
  WCHAR *v25; // rax
  unsigned __int16 **v26; // r8
  unsigned __int16 **v27; // r8
  unsigned __int16 **v28; // r8
  unsigned __int16 **v30; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+28h] [rbp-D8h]
  __int64 v32; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v33; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v34; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszMore[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF

  v33 = a2;
  *a3 = 0LL;
  v35 = 0LL;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &v35,
                                         &v33);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v34, (RTL_SRWLOCK *)this + 21);
    v36 = v35;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v36);
    v9 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                         (_QWORD *)this + 42,
                         v8,
                         (__int64)&v36,
                         (unsigned __int64 *)&v33) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    if ( v9 )
    {
      v6 = 1;
      v10 = *(_QWORD **)(*((_QWORD *)this + 42) + 8LL * (_QWORD)v33);
      v11 = (unsigned __int16 *)v10[5];
      v10[5] = 0LL;
      v10[7] = 0LL;
      v10[6] = 0LL;
      *a3 = v11;
      CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::RemoveAt((char *)this + 336);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
    if ( !v6 )
    {
      memset(pszMore, 0, sizeof(pszMore));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             (unsigned __int16 **)pszMore,
                                             (size_t *)L"!%s",
                                             a2);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        v34 = (RTL_SRWLOCK *)a2;
        v30 = 0LL;
        v31 = 0LL;
        v13 = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                              (_QWORD *)this + 6,
                              v12,
                              (LPCWCH *)&v34,
                              (unsigned __int64 *)&v33) == -2147319765;
        v32 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        v14 = pszMore[0];
        v31 = -1LL;
        v32 = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               pszMore[0],
                                               (char **)&v30,
                                               v15);
        if ( FilePathForDownloadedLocalTemplate >= 0
          && (v13
           || (int)TemplateDownloadHelpers::LoadXamlFromDll(
                     (TemplateDownloadHelpers *)v30,
                     (const unsigned __int16 *)*((unsigned __int8 *)this + 152),
                     *((_BYTE *)this + 153),
                     (bool)a3,
                     v30) < 0) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
          v31 = -1LL;
          v32 = -1LL;
          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                 (PCWSTR)a2,
                                                 (char **)&v30,
                                                 v16);
          if ( FilePathForDownloadedLocalTemplate >= 0
            && (v13
             || (int)TemplateDownloadHelpers::LoadXamlFromDll(
                       (TemplateDownloadHelpers *)v30,
                       (const unsigned __int16 *)*((unsigned __int8 *)this + 152),
                       *((_BYTE *)this + 153),
                       (bool)a3,
                       v30) < 0) )
          {
            FilePathForDownloadedLocalTemplate = PathCchCombine(
                                                   pszPathOut,
                                                   0x104uLL,
                                                   *((PCWSTR *)this + 10),
                                                   (PCWSTR)a2);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              v17 = 260LL;
              v18 = pszPathOut;
              do
              {
                if ( !*v18 )
                  break;
                ++v18;
                --v17;
              }
              while ( v17 );
              FilePathForDownloadedLocalTemplate = -2147024809;
              v19 = 0LL;
              if ( v17 )
                FilePathForDownloadedLocalTemplate = 0;
              v20 = 260 - v17;
              if ( v17 )
              {
                v19 = (char *)(260 - v17);
                v21 = &pszPathOut[v20];
                v22 = 260 - v20;
                if ( 260 != v20 )
                {
                  v23 = 2147483646LL;
                  v19 = (char *)((char *)L".xaml" - (char *)v21);
                  do
                  {
                    if ( !v23 )
                      break;
                    v24 = *(WCHAR *)((char *)v21 + (_QWORD)v19);
                    if ( !v24 )
                      break;
                    *v21 = v24;
                    --v23;
                    ++v21;
                    --v22;
                  }
                  while ( v22 );
                }
                v25 = v21 - 1;
                FilePathForDownloadedLocalTemplate = -2147024774;
                if ( v22 )
                {
                  v25 = v21;
                  FilePathForDownloadedLocalTemplate = 0;
                }
                *v25 = 0;
              }
              if ( FilePathForDownloadedLocalTemplate >= 0 )
              {
                v34 = (RTL_SRWLOCK *)a2;
                if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                     (_QWORD *)this + 26,
                                     (__int64)v19,
                                     (LPCWCH *)&v34,
                                     (unsigned __int64 *)&v33) == -2147319765
                  || (int)TemplateDownloadHelpers::LoadXamlFromXamlFile(pszPathOut, (const unsigned __int16 *)a3, v26) < 0 )
                {
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
                  v31 = -1LL;
                  v32 = -1LL;
                  FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                         v14,
                                                         (char **)&v30,
                                                         v27);
                  if ( FilePathForDownloadedLocalTemplate >= 0
                    && (int)TemplateDownloadHelpers::LoadXamlFromDll(
                              (TemplateDownloadHelpers *)v30,
                              (const unsigned __int16 *)*((unsigned __int8 *)this + 152),
                              *((_BYTE *)this + 153),
                              (bool)a3,
                              v30) < 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
                    v31 = -1LL;
                    v32 = -1LL;
                    FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                           (PCWSTR)a2,
                                                           (char **)&v30,
                                                           v28);
                    if ( FilePathForDownloadedLocalTemplate >= 0 )
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                             (TemplateDownloadHelpers *)v30,
                                                             (const unsigned __int16 *)*((unsigned __int8 *)this + 152),
                                                             *((_BYTE *)this + 153),
                                                             (bool)a3,
                                                             v30);
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
