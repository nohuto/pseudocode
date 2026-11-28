/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801BA1FC
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x1801ABF60 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B763C (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B7834 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801B7940 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801B9BDC (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801B9D74 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BA5E8 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BA878 (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1801BAE6C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        RTL_SRWLOCK *a2,
        unsigned __int16 **a3)
{
  char v4; // r12
  signed int FilePathForDownloadedLocalTemplate; // edi
  __int64 v8; // rdx
  bool v9; // bl
  _QWORD *v10; // r8
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  bool v13; // bl
  unsigned __int16 **v14; // r8
  const unsigned __int16 *v15; // rdx
  unsigned __int16 **v16; // r8
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  WCHAR *v20; // rax
  __int64 v21; // rax
  WCHAR *v22; // rcx
  __int64 v23; // rbx
  char *v24; // r8
  WCHAR v25; // ax
  WCHAR *v26; // rax
  unsigned __int16 **v27; // r8
  unsigned __int16 **v28; // r8
  const unsigned __int16 *v29; // rdx
  unsigned __int16 **v30; // r8
  const unsigned __int16 *v31; // rdx
  unsigned __int16 **v33; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  RTL_SRWLOCK *v36; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszMore[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF

  v36 = a2;
  *a3 = 0LL;
  v38 = 0LL;
  v4 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &v38,
                                         (__int64 *)&v36);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v37, (RTL_SRWLOCK *)this + 21);
    v39 = v38;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v39);
    v9 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                         (_QWORD *)this + 42,
                         v8,
                         (__int64)&v39,
                         (unsigned __int64 *)&v36) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    if ( v9 )
    {
      v4 = 1;
      v10 = *(_QWORD **)(*((_QWORD *)this + 42) + 8LL * (_QWORD)v36);
      v11 = (unsigned __int16 *)v10[5];
      v10[5] = 0LL;
      v10[7] = 0LL;
      v10[6] = 0LL;
      *a3 = v11;
      CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt((char *)this + 336);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
    if ( !v4 )
    {
      memset(pszMore, 0, sizeof(pszMore));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             (__int64)pszMore,
                                             (__int64)L"!%s",
                                             a2);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        v37 = a2;
        v33 = 0LL;
        v34 = 0LL;
        v13 = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                              (_QWORD *)this + 6,
                              v12,
                              (LPCWCH *)&v37,
                              (unsigned __int64 *)&v36) == -2147319765;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               pszMore[0],
                                               (void **)&v33,
                                               v14);
        if ( FilePathForDownloadedLocalTemplate >= 0 )
        {
          if ( v13
            || (LOBYTE(v15) = *((_BYTE *)this + 152),
                (int)TemplateDownloadHelpers::LoadXamlFromDll(
                       (TemplateDownloadHelpers *)v33,
                       v15,
                       *((_BYTE *)this + 153),
                       (bool)a3,
                       v33) < 0) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
            v34 = -1LL;
            v35 = -1LL;
            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                   (PCWSTR)a2,
                                                   (void **)&v33,
                                                   v16);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              if ( v13
                || (LOBYTE(v17) = *((_BYTE *)this + 152),
                    (int)TemplateDownloadHelpers::LoadXamlFromDll(
                           (TemplateDownloadHelpers *)v33,
                           v17,
                           *((_BYTE *)this + 153),
                           (bool)a3,
                           v33) < 0) )
              {
                FilePathForDownloadedLocalTemplate = PathCchCombine(
                                                       pszPathOut,
                                                       0x104uLL,
                                                       *((PCWSTR *)this + 10),
                                                       (PCWSTR)a2);
                if ( FilePathForDownloadedLocalTemplate >= 0 )
                {
                  v19 = 260LL;
                  v20 = pszPathOut;
                  do
                  {
                    if ( !*v20 )
                      break;
                    ++v20;
                    --v19;
                  }
                  while ( v19 );
                  FilePathForDownloadedLocalTemplate = v19 == 0 ? 0x80070057 : 0;
                  if ( v19 )
                    v21 = 260 - v19;
                  else
                    v21 = 0LL;
                  if ( v19 )
                  {
                    v22 = &pszPathOut[v21];
                    v23 = 260 - v21;
                    if ( 260 != v21 )
                    {
                      v18 = 2147483646LL;
                      v24 = (char *)((char *)L".xaml" - (char *)v22);
                      do
                      {
                        if ( !v18 )
                          break;
                        v25 = *(WCHAR *)((char *)v22 + (_QWORD)v24);
                        if ( !v25 )
                          break;
                        *v22 = v25;
                        --v18;
                        ++v22;
                        --v23;
                      }
                      while ( v23 );
                    }
                    v26 = v22 - 1;
                    if ( v23 )
                      v26 = v22;
                    FilePathForDownloadedLocalTemplate = v23 == 0 ? 0x8007007A : 0;
                    *v26 = 0;
                  }
                  if ( FilePathForDownloadedLocalTemplate >= 0 )
                  {
                    v37 = a2;
                    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                         (_QWORD *)this + 26,
                                         v18,
                                         (LPCWCH *)&v37,
                                         (unsigned __int64 *)&v36) == -2147319765
                      || (int)TemplateDownloadHelpers::LoadXamlFromXamlFile(
                                (TemplateDownloadHelpers *)pszPathOut,
                                (const unsigned __int16 *)a3,
                                v27) < 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
                      v34 = -1LL;
                      v35 = -1LL;
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                             pszMore[0],
                                                             (void **)&v33,
                                                             v28);
                      if ( FilePathForDownloadedLocalTemplate >= 0 )
                      {
                        LOBYTE(v29) = *((_BYTE *)this + 152);
                        if ( (int)TemplateDownloadHelpers::LoadXamlFromDll(
                                    (TemplateDownloadHelpers *)v33,
                                    v29,
                                    *((_BYTE *)this + 153),
                                    (bool)a3,
                                    v33) < 0 )
                        {
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
                          v34 = -1LL;
                          v35 = -1LL;
                          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                                 (PCWSTR)a2,
                                                                 (void **)&v33,
                                                                 v30);
                          if ( FilePathForDownloadedLocalTemplate >= 0 )
                          {
                            LOBYTE(v31) = *((_BYTE *)this + 152);
                            FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                                   (TemplateDownloadHelpers *)v33,
                                                                   v31,
                                                                   *((_BYTE *)this + 153),
                                                                   (bool)a3,
                                                                   v33);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
