/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801489F8
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18013C050 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180097294 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180146258 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x180146428 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180146520 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18014844C (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801485C4 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x180148DF8 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180149048 (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        RTL_SRWLOCK *a2,
        unsigned __int16 **a3)
{
  char v6; // r12
  int FilePathForDownloadedLocalTemplate; // edi
  __int64 v8; // rdx
  bool v9; // bl
  unsigned __int64 v10; // rdx
  _QWORD *v11; // r8
  unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  bool v14; // bl
  const WCHAR *v15; // r12
  unsigned __int16 **v16; // r8
  unsigned __int16 **v17; // r8
  __int64 v18; // rcx
  WCHAR *v19; // rax
  char *v20; // rdx
  __int64 v21; // rax
  WCHAR *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rax
  WCHAR v25; // r8
  WCHAR *v26; // rax
  unsigned __int16 **v27; // r8
  unsigned __int16 **v28; // r8
  unsigned __int16 **v29; // r8
  unsigned __int16 **v31; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszMore[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF

  v34 = (unsigned __int64)a2;
  *a3 = 0LL;
  v36 = 0LL;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &v36,
                                         (__int64 *)&v34);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v35, (RTL_SRWLOCK *)this + 21);
    v37 = v36;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v37);
    v9 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                         (_QWORD *)this + 42,
                         v8,
                         (__int64)&v37,
                         &v34) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    if ( v9 )
    {
      v10 = v34;
      v6 = 1;
      v11 = *(_QWORD **)(*((_QWORD *)this + 42) + 8 * v34);
      v12 = (unsigned __int16 *)v11[5];
      v11[5] = 0LL;
      v11[7] = 0LL;
      v11[6] = 0LL;
      *a3 = v12;
      CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
        (_QWORD *)this + 42,
        v10);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
    if ( !v6 )
    {
      memset(pszMore, 0, sizeof(pszMore));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             (__int64)pszMore,
                                             L"!%s",
                                             a2);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        v35 = a2;
        v31 = 0LL;
        v32 = 0LL;
        v14 = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                              (_QWORD *)this + 6,
                              v13,
                              (LPCWCH *)&v35,
                              &v34) == -2147319765;
        v33 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
        v15 = pszMore[0];
        v32 = -1LL;
        v33 = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               pszMore[0],
                                               (unsigned __int16 **)&v31,
                                               v16);
        if ( FilePathForDownloadedLocalTemplate >= 0
          && (v14
           || (int)TemplateDownloadHelpers::LoadXamlFromDll(
                     (TemplateDownloadHelpers *)v31,
                     (const unsigned __int16 *)*((unsigned __int8 *)this + 152),
                     *((_BYTE *)this + 153),
                     (bool)a3,
                     v31) < 0) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
          v32 = -1LL;
          v33 = -1LL;
          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                 (PCWSTR)a2,
                                                 (unsigned __int16 **)&v31,
                                                 v17);
          if ( FilePathForDownloadedLocalTemplate >= 0
            && (v14
             || (int)TemplateDownloadHelpers::LoadXamlFromDll(
                       (TemplateDownloadHelpers *)v31,
                       (const unsigned __int16 *)*((unsigned __int8 *)this + 152),
                       *((_BYTE *)this + 153),
                       (bool)a3,
                       v31) < 0) )
          {
            FilePathForDownloadedLocalTemplate = PathCchCombine(
                                                   pszPathOut,
                                                   0x104uLL,
                                                   *((PCWSTR *)this + 10),
                                                   (PCWSTR)a2);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              v18 = 260LL;
              v19 = pszPathOut;
              do
              {
                if ( !*v19 )
                  break;
                ++v19;
                --v18;
              }
              while ( v18 );
              FilePathForDownloadedLocalTemplate = -2147024809;
              v20 = 0LL;
              if ( v18 )
                FilePathForDownloadedLocalTemplate = 0;
              v21 = 260 - v18;
              if ( v18 )
              {
                v20 = (char *)(260 - v18);
                v22 = &pszPathOut[v21];
                v23 = 260 - v21;
                if ( 260 != v21 )
                {
                  v24 = 2147483646LL;
                  v20 = (char *)((char *)L".xaml" - (char *)v22);
                  do
                  {
                    if ( !v24 )
                      break;
                    v25 = *(WCHAR *)((char *)v22 + (_QWORD)v20);
                    if ( !v25 )
                      break;
                    *v22 = v25;
                    --v24;
                    ++v22;
                    --v23;
                  }
                  while ( v23 );
                }
                v26 = v22 - 1;
                FilePathForDownloadedLocalTemplate = -2147024774;
                if ( v23 )
                {
                  v26 = v22;
                  FilePathForDownloadedLocalTemplate = 0;
                }
                *v26 = 0;
              }
              if ( FilePathForDownloadedLocalTemplate >= 0 )
              {
                v35 = a2;
                if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                     (_QWORD *)this + 26,
                                     (__int64)v20,
                                     (LPCWCH *)&v35,
                                     &v34) == -2147319765
                  || (int)TemplateDownloadHelpers::LoadXamlFromXamlFile(pszPathOut, (const unsigned __int16 *)a3, v27) < 0 )
                {
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
                  v32 = -1LL;
                  v33 = -1LL;
                  FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                         v15,
                                                         (unsigned __int16 **)&v31,
                                                         v28);
                  if ( FilePathForDownloadedLocalTemplate >= 0
                    && (int)TemplateDownloadHelpers::LoadXamlFromDll(
                              (TemplateDownloadHelpers *)v31,
                              (const unsigned __int16 *)*((unsigned __int8 *)this + 152),
                              *((_BYTE *)this + 153),
                              (bool)a3,
                              v31) < 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
                    v32 = -1LL;
                    v33 = -1LL;
                    FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                           (PCWSTR)a2,
                                                           (unsigned __int16 **)&v31,
                                                           v29);
                    if ( FilePathForDownloadedLocalTemplate >= 0 )
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                             (TemplateDownloadHelpers *)v31,
                                                             (const unsigned __int16 *)*((unsigned __int8 *)this + 152),
                                                             *((_BYTE *)this + 153),
                                                             (bool)a3,
                                                             v31);
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
