/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B9864
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::Run @ 0x1801BC640 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B9EFC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BB2C4 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BBB38 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801BBFCC (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801BC1CC (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801BC5C0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801BCED8 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x1801BD47C (-_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z.c)
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(_RTL_SRWLOCK **a1)
{
  unsigned __int64 v1; // rdi
  CTemplateDownloadTask *v3; // rcx
  wchar_t **parray; // r12
  unsigned __int64 celem; // r14
  int v6; // eax
  _RTL_SRWLOCK *sync; // rbx
  int v8; // r13d
  HRESULT v9; // eax
  unsigned __int64 i; // r15
  _RTL_SRWLOCK *v11; // rax
  char *j; // r15
  _RTL_SRWLOCK *v13; // rcx
  HANDLE CurrentThread; // rax
  bool v15; // r13
  unsigned __int64 k; // r15
  const wchar_t *v17; // rcx
  HANDLE v18; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPath; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszContent; // [rsp+38h] [rbp-38h] BYREF
  CSimpleCaseInsensitiveOrdinalStringArray sprgWrittenTemplates; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v23; // [rsp+B8h] [rbp+48h]

  v1 = 0LL;
  memset(&sprgWrittenTemplates, 0, sizeof(sprgWrittenTemplates));
  v3 = (CTemplateDownloadTask *)a1[1];
  parray = 0LL;
  celem = 0LL;
  srwTemplatesLock.sync_ = 0LL;
  v6 = CTemplateDownloadTask::PerformDownload(v3, (IStream **)&srwTemplatesLock);
  sync = srwTemplatesLock.sync_;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = TemplateDownloadHelpers::ParseResponseAndSaveFiles(
           (IStream *)srwTemplatesLock.sync_,
           &sprgWrittenTemplates,
           (CTemplateDownloader *)*a1,
           (bool)a1[1][6].Ptr);
    celem = sprgWrittenTemplates._celem;
    v8 = v9;
    parray = sprgWrittenTemplates._parray;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwTemplatesLock, *a1 + 21);
  for ( i = 0LL; i < celem; ++i )
    TemplateDownloadHelpers::AddTemplateToArray((CSimpleCaseInsensitiveOrdinalStringArray *)&(*a1)[22], parray[i]);
  v11 = a1[1];
  for ( j = 0LL; j < v11[3].Ptr; ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (CSimpleCaseInsensitiveOrdinalStringArray *)&(*a1)[34],
      *((const wchar_t **)v11[2].Ptr + (_QWORD)j));
    v11 = a1[1];
  }
  CTemplateDownloader::_RemoveDownloadTask((CTemplateDownloader *)*a1, (unsigned int)v11[7].Ptr);
  v23 = (char *)(*a1)[23].Ptr - (char *)(*a1)[2].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
  v13 = a1[1];
  HIDWORD(v13[6].Ptr) = v8;
  SetEvent(v13[8].Ptr);
  CurrentThread = GetCurrentThread();
  v15 = SetThreadPriority(CurrentThread, 0x10000);
  if ( LOBYTE((*a1)[19].Ptr) )
  {
    for ( k = 0LL; k < celem; ++k )
    {
      memset(&spszPath, 0, sizeof(spszPath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
      v17 = parray[k];
      spszPath._cchStringData = -1LL;
      spszPath._cchStringDataCapacity = -1LL;
      if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v17, &spszPath._pszStringData) >= 0 )
      {
        memset(&spszContent, 0, sizeof(spszContent));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContent);
        spszContent._cchStringData = -1LL;
        spszContent._cchStringDataCapacity = -1LL;
        TemplateDownloadHelpers::LoadXamlFromDll(
          spszPath._pszStringData,
          (bool)(*a1)[19].Ptr,
          BYTE1((*a1)[19].Ptr),
          &spszContent._pszStringData);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContent);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
    }
  }
  if ( v23 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates((CTemplateDownloader *)*a1);
  if ( v15 )
  {
    v18 = GetCurrentThread();
    SetThreadPriority(v18, 0x20000);
  }
  if ( sync )
    (*((void (__fastcall **)(_RTL_SRWLOCK *))sync->Ptr + 2))(sync);
  if ( celem )
  {
    do
      CoTaskMemFree(parray[v1++]);
    while ( v1 < celem );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgWrittenTemplates);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgWrittenTemplates);
}
