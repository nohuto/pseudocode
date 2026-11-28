/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180147B00
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18013A950 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180141D4C (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180146258 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x180146428 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180146520 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801465B8 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x18014725C (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801472F0 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180149744 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18014A444 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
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
  int v10; // eax
  _QWORD *v11; // r12
  unsigned __int64 v12; // r14
  __int64 *v13; // rax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  size_t v16; // rbx
  unsigned __int64 v17; // rax
  bool *v18; // rbx
  __int64 *v19; // r15
  __int64 v20; // rdx
  size_t v21; // rax
  size_t v22; // r15
  const unsigned __int16 *const *v23; // rbx
  __int64 v24; // r9
  CTemplateDownloadTask *v25; // rbx
  int v26; // eax
  __int64 *v27; // rax
  unsigned __int64 v28; // r13
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 *v31; // rdx
  _QWORD *v32; // rbx
  unsigned __int64 v33; // r13
  __int64 v34; // rax
  unsigned __int64 i; // r15
  unsigned __int64 v36; // rbx
  int v37; // eax
  __int64 *v38; // rbx
  CTemplateDownloadTask *v40; // [rsp+38h] [rbp-A1h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-99h] BYREF
  __int64 v42; // [rsp+48h] [rbp-91h]
  __int64 v43; // [rsp+50h] [rbp-89h]
  __int64 v44; // [rsp+58h] [rbp-81h]
  CTemplateDownloadTask *v45; // [rsp+60h] [rbp-79h] BYREF
  __int64 v46; // [rsp+68h] [rbp-71h] BYREF
  CTemplateDownloadTask *v47; // [rsp+70h] [rbp-69h] BYREF
  __int64 v48; // [rsp+78h] [rbp-61h] BYREF
  size_t v49; // [rsp+80h] [rbp-59h] BYREF
  signed __int32 v50; // [rsp+88h] [rbp-51h] BYREF
  signed __int32 v51; // [rsp+8Ch] [rbp-4Dh] BYREF
  __int64 v52; // [rsp+90h] [rbp-49h] BYREF
  bool *v53; // [rsp+98h] [rbp-41h]
  __int64 v54; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-31h] BYREF
  const unsigned __int16 *v56; // [rsp+B0h] [rbp-29h] BYREF
  const unsigned __int16 *v57; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-11h] BYREF
  RTL_SRWLOCK *v60; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int64 v61; // [rsp+D8h] [rbp-1h] BYREF
  unsigned __int64 v62[9]; // [rsp+E0h] [rbp+7h] BYREF
  char v66; // [rsp+150h] [rbp+77h] BYREF

  v66 = a4;
  v5 = this;
  v6 = a3;
  v53 = (bool *)operator new[](a3, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v53;
  if ( !v53 )
  {
    v8 = -2147024882;
    goto LABEL_66;
  }
  v54 = *((_QWORD *)v5 + 5);
  pv = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v40 = 0LL;
  v50 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
  v55 = *((_QWORD *)v5 + 4);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
         (__int64 *)&v40,
         (int)&v55,
         (int)&v50,
         (int)&v66,
         (__int64)&a5,
         (__int64)&v54);
  if ( v8 < 0 )
  {
    v12 = v42;
    v11 = pv;
    goto LABEL_61;
  }
  v9 = v40;
  v45 = v40;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v45);
  v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          &pv,
          1LL);
  v11 = pv;
  v8 = v10;
  v12 = v42;
  if ( v10 >= 0 )
  {
    v12 = v42 + 1;
    v42 = v12;
    v13 = (__int64 *)((char *)pv + 8 * v12 - 8);
    if ( v13 )
    {
      *v13 = 0LL;
      if ( v13 != (__int64 *)&v45 )
      {
        v45 = 0LL;
        *v13 = (__int64)v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v60, (RTL_SRWLOCK *)v5 + 21);
    v16 = 0LL;
    if ( v6 )
    {
      do
      {
        v56 = a2[v16];
        v7[v16++] = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                    (_QWORD *)v5 + 22,
                                    v14,
                                    (LPCWCH *)&v56,
                                    &v61) == -2147319765;
      }
      while ( v16 < a3 );
      v11 = pv;
      v5 = this;
      v6 = a3;
    }
    if ( !v66 && v6 )
    {
      v17 = a3;
      v18 = v7;
      v19 = (__int64 *)a2;
      v49 = a3;
      do
      {
        if ( *v18 )
        {
          v46 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                      &v46,
                      v19) >= 0 )
          {
            v52 = v46;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v52);
            *v18 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                   (_QWORD *)v5 + 42,
                                   v20,
                                   (__int64)&v52,
                                   v62) == -2147319765;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          v17 = v49;
        }
        ++v19;
        ++v18;
        v49 = --v17;
      }
      while ( v17 );
    }
    v21 = a3;
    v22 = 0LL;
    while ( 1 )
    {
      if ( v22 >= v21 )
      {
LABEL_38:
        v28 = 0LL;
        if ( v8 < 0 )
          goto LABEL_47;
        do
        {
          if ( v28 >= v12 )
            break;
          v29 = v11[v28];
          v48 = v29;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v48);
          v8 = 0;
          v30 = *((_QWORD *)this + 39);
          if ( v30 == *((_QWORD *)this + 41) )
          {
            v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (char *)this + 304,
                   v30 + 1);
            if ( v8 < 0 )
              continue;
          }
          v31 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
          if ( v31 )
          {
            *v31 = 0LL;
            if ( v31 != &v48 )
            {
              v48 = 0LL;
              *v31 = v29;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
          ++v28;
        }
        while ( v8 >= 0 );
        v7 = v53;
        if ( v8 < 0 )
        {
LABEL_47:
          if ( v12 )
          {
            v32 = v11;
            v33 = v12;
            do
            {
              v34 = *v32;
              for ( i = 0LL; i < *(_QWORD *)(*v32 + 24LL); ++i )
              {
                TemplateDownloadHelpers::RemoveTemplateFromArray(
                  (CTemplateDownloader *)((char *)this + 272),
                  *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*(_QWORD *)(v34 + 16) + 8 * i),
                  v15);
                v34 = *v32;
              }
              ++v32;
              --v33;
            }
            while ( v33 );
            v7 = v53;
            v11 = pv;
          }
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v60);
        if ( v8 >= 0 && *((_QWORD *)v40 + 3) )
        {
          v36 = 0LL;
          do
          {
            if ( v36 >= v12 )
              break;
            v37 = CTemplateDownloader::_QueueDownload(this, (struct CTemplateDownloadTask *)v11[v36++]);
            v8 = v37;
          }
          while ( v37 >= 0 );
        }
        goto LABEL_61;
      }
      v49 = 0LL;
      if ( v7[v22] )
        break;
LABEL_37:
      ++v22;
      if ( v8 < 0 )
        goto LABEL_38;
    }
    v23 = a2;
    v57 = a2[v22];
    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         (_QWORD *)v5 + 34,
                         v14,
                         (LPCWCH *)&v57,
                         &v49) == -2147319765 )
    {
      v8 = CTemplateDownloadTask::AddTemplate(v40, (WCHAR *)a2[v22]);
      if ( v8 != -2147024774 )
      {
LABEL_34:
        if ( v8 >= 0 )
          v8 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)v5 + 272),
                 (const WCHAR *)v23[v22],
                 v15,
                 v24);
        goto LABEL_36;
      }
      v58 = *((_QWORD *)v5 + 5);
      v51 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
      v59 = *((_QWORD *)v5 + 4);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
             (__int64 *)&v40,
             (int)&v59,
             (int)&v51,
             (int)&v66,
             (__int64)&a5,
             (__int64)&v58);
      if ( v8 >= 0 )
      {
        v25 = v40;
        v47 = v40;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v47);
        v12 = v42;
        v8 = 0;
        if ( v42 == v44
          && (v26 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      &pv,
                      v42 + 1),
              v12 = v42,
              v8 = v26,
              v26 < 0) )
        {
          v11 = pv;
        }
        else
        {
          v11 = pv;
          v42 = ++v12;
          v27 = (__int64 *)((char *)pv + 8 * v12 - 8);
          if ( v27 )
          {
            *v27 = 0LL;
            if ( v27 != (__int64 *)&v47 )
            {
              v47 = 0LL;
              *v27 = (__int64)v25;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        if ( v8 < 0 )
          goto LABEL_36;
        v23 = a2;
        v8 = CTemplateDownloadTask::AddTemplate(v40, (WCHAR *)a2[v22]);
        goto LABEL_34;
      }
      v12 = v42;
      v11 = pv;
    }
LABEL_36:
    v21 = a3;
    goto LABEL_37;
  }
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  if ( v11 )
  {
    if ( v12 )
    {
      v38 = v11;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38++);
        --v12;
      }
      while ( v12 );
    }
    CoTaskMemFree(v11);
  }
LABEL_66:
  operator delete(v7);
  return (unsigned int)v8;
}
