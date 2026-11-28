/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18019B968
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18018CF80 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180194690 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180199D7C (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x180199F74 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x18019A080 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x18019A1EC (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x18019B00C (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019B0A4 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019D770 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18019E5E0 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const unsigned __int16 **a2,
        size_t a3,
        char a4,
        const unsigned __int16 *a5)
{
  CTemplateDownloader *v5; // r13
  size_t v6; // r15
  bool *v7; // rdi
  int v8; // esi
  CTemplateDownloadTask *v9; // rbx
  void *v10; // r8
  int v11; // eax
  _QWORD *v12; // r12
  unsigned __int64 v13; // r14
  __int64 *v14; // rax
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  size_t v17; // rbx
  unsigned __int64 v18; // rax
  bool *v19; // rbx
  const unsigned __int16 **v20; // r15
  __int64 v21; // rdx
  size_t v22; // rax
  size_t v23; // r15
  const unsigned __int16 *const *v24; // rbx
  CTemplateDownloadTask *v25; // rbx
  void *v26; // r8
  int v27; // eax
  __int64 *v28; // rax
  unsigned __int64 v29; // r13
  __int64 v30; // rbx
  void *v31; // r8
  __int64 v32; // rdx
  __int64 *v33; // rdx
  _QWORD *v34; // rbx
  unsigned __int64 v35; // r13
  __int64 v36; // rax
  unsigned __int64 i; // r15
  unsigned __int64 v38; // rbx
  int v39; // eax
  __int64 *v40; // rbx
  CTemplateDownloadTask *v42; // [rsp+38h] [rbp-A1h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-99h] BYREF
  __int64 v44; // [rsp+48h] [rbp-91h]
  __int64 v45; // [rsp+50h] [rbp-89h]
  __int64 v46; // [rsp+58h] [rbp-81h]
  CTemplateDownloadTask *v47; // [rsp+60h] [rbp-79h] BYREF
  __int64 v48; // [rsp+68h] [rbp-71h] BYREF
  CTemplateDownloadTask *v49; // [rsp+70h] [rbp-69h] BYREF
  __int64 v50; // [rsp+78h] [rbp-61h] BYREF
  size_t v51; // [rsp+80h] [rbp-59h] BYREF
  signed __int32 v52; // [rsp+88h] [rbp-51h] BYREF
  signed __int32 v53; // [rsp+8Ch] [rbp-4Dh] BYREF
  __int64 v54; // [rsp+90h] [rbp-49h] BYREF
  bool *v55; // [rsp+98h] [rbp-41h]
  struct IConnectedSearchLogger *v56; // [rsp+A0h] [rbp-39h] BYREF
  struct CConnectedSearchTransport *v57; // [rsp+A8h] [rbp-31h] BYREF
  const unsigned __int16 *v58; // [rsp+B0h] [rbp-29h] BYREF
  const unsigned __int16 *v59; // [rsp+B8h] [rbp-21h] BYREF
  struct IConnectedSearchLogger *v60; // [rsp+C0h] [rbp-19h] BYREF
  struct CConnectedSearchTransport *v61; // [rsp+C8h] [rbp-11h] BYREF
  RTL_SRWLOCK *v62; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int64 v63; // [rsp+D8h] [rbp-1h] BYREF
  unsigned __int64 v64[9]; // [rsp+E0h] [rbp+7h] BYREF
  char v68; // [rsp+150h] [rbp+77h] BYREF

  v68 = a4;
  v5 = this;
  v6 = a3;
  v55 = (bool *)operator new[](a3, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v55;
  if ( !v55 )
  {
    v8 = -2147024882;
    goto LABEL_66;
  }
  v56 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
  pv = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v42 = 0LL;
  v52 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
  v57 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
         (__int64 *)&v42,
         &v57,
         (unsigned int *)&v52,
         &v68,
         &a5,
         &v56);
  if ( v8 < 0 )
  {
    v13 = v44;
    v12 = pv;
    goto LABEL_61;
  }
  v9 = v42;
  v47 = v42;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v47);
  v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)&pv,
          1uLL,
          v10);
  v12 = pv;
  v8 = v11;
  v13 = v44;
  if ( v11 >= 0 )
  {
    v13 = v44 + 1;
    v44 = v13;
    v14 = (__int64 *)((char *)pv + 8 * v13 - 8);
    if ( v14 )
    {
      *v14 = 0LL;
      if ( v14 != (__int64 *)&v47 )
      {
        v47 = 0LL;
        *v14 = (__int64)v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v62, (RTL_SRWLOCK *)v5 + 21);
    v17 = 0LL;
    if ( v6 )
    {
      do
      {
        v58 = a2[v17];
        v7[v17++] = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                    (_QWORD *)v5 + 22,
                                    v15,
                                    (LPCWCH *)&v58,
                                    &v63) == -2147319765;
      }
      while ( v17 < a3 );
      v12 = pv;
      v5 = this;
      v6 = a3;
    }
    if ( !v68 && v6 )
    {
      v18 = a3;
      v19 = v7;
      v20 = a2;
      v51 = a3;
      do
      {
        if ( *v19 )
        {
          v48 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
          if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                      &v48,
                      v20) >= 0 )
          {
            v54 = v48;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v54);
            *v19 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                   (_QWORD *)v5 + 42,
                                   v21,
                                   (__int64)&v54,
                                   v64) == -2147319765;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
          v18 = v51;
        }
        ++v20;
        ++v19;
        v51 = --v18;
      }
      while ( v18 );
    }
    v22 = a3;
    v23 = 0LL;
    while ( 1 )
    {
      if ( v23 >= v22 )
      {
LABEL_38:
        v29 = 0LL;
        if ( v8 < 0 )
          goto LABEL_47;
        do
        {
          if ( v29 >= v13 )
            break;
          v30 = v12[v29];
          v50 = v30;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v50);
          v8 = 0;
          v32 = *((_QWORD *)this + 39);
          if ( v32 == *((_QWORD *)this + 41) )
          {
            v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)this + 304,
                   v32 + 1,
                   v31);
            if ( v8 < 0 )
              continue;
          }
          v33 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
          if ( v33 )
          {
            *v33 = 0LL;
            if ( v33 != &v50 )
            {
              v50 = 0LL;
              *v33 = v30;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
          ++v29;
        }
        while ( v8 >= 0 );
        v7 = v55;
        if ( v8 < 0 )
        {
LABEL_47:
          if ( v13 )
          {
            v34 = v12;
            v35 = v13;
            do
            {
              v36 = *v34;
              for ( i = 0LL; i < *(_QWORD *)(*v34 + 24LL); ++i )
              {
                TemplateDownloadHelpers::RemoveTemplateFromArray(
                  (CTemplateDownloader *)((char *)this + 272),
                  *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*(_QWORD *)(v36 + 16) + 8 * i),
                  v16);
                v36 = *v34;
              }
              ++v34;
              --v35;
            }
            while ( v35 );
            v7 = v55;
            v12 = pv;
          }
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v62);
        if ( v8 >= 0 && *((_QWORD *)v42 + 3) )
        {
          v38 = 0LL;
          do
          {
            if ( v38 >= v13 )
              break;
            v39 = CTemplateDownloader::_QueueDownload(this, (struct CTemplateDownloadTask *)v12[v38++]);
            v8 = v39;
          }
          while ( v39 >= 0 );
        }
        goto LABEL_61;
      }
      v51 = 0LL;
      if ( v7[v23] )
        break;
LABEL_37:
      ++v23;
      if ( v8 < 0 )
        goto LABEL_38;
    }
    v24 = a2;
    v59 = a2[v23];
    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         (_QWORD *)v5 + 34,
                         v15,
                         (LPCWCH *)&v59,
                         &v51) == -2147319765 )
    {
      v8 = CTemplateDownloadTask::AddTemplate(v42, (WCHAR *)a2[v23]);
      if ( v8 != -2147024774 )
      {
LABEL_34:
        if ( v8 >= 0 )
          v8 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)v5 + 272),
                 (struct CSimpleCaseInsensitiveOrdinalStringArray *)v24[v23],
                 v16);
        goto LABEL_36;
      }
      v60 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
      v53 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
      v61 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
             (__int64 *)&v42,
             &v61,
             (unsigned int *)&v53,
             &v68,
             &a5,
             &v60);
      if ( v8 >= 0 )
      {
        v25 = v42;
        v49 = v42;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v49);
        v13 = v44;
        v8 = 0;
        if ( v44 == v46
          && (v27 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)&pv,
                      v44 + 1,
                      v26),
              v13 = v44,
              v8 = v27,
              v27 < 0) )
        {
          v12 = pv;
        }
        else
        {
          v12 = pv;
          v44 = ++v13;
          v28 = (__int64 *)((char *)pv + 8 * v13 - 8);
          if ( v28 )
          {
            *v28 = 0LL;
            if ( v28 != (__int64 *)&v49 )
            {
              v49 = 0LL;
              *v28 = (__int64)v25;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        if ( v8 < 0 )
          goto LABEL_36;
        v24 = a2;
        v8 = CTemplateDownloadTask::AddTemplate(v42, (WCHAR *)a2[v23]);
        goto LABEL_34;
      }
      v13 = v44;
      v12 = pv;
    }
LABEL_36:
    v22 = a3;
    goto LABEL_37;
  }
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  if ( v12 )
  {
    if ( v13 )
    {
      v40 = v12;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v40++);
        --v13;
      }
      while ( v13 );
    }
    CoTaskMemFree(v12);
  }
LABEL_66:
  operator delete(v7);
  return (unsigned int)v8;
}
