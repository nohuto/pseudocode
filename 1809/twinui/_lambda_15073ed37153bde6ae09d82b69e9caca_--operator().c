/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18019AA54
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::Run @ 0x18019D7F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019B0A4 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019C478 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18019CCFC (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18019D178 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18019D378 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019D770 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18019E0BC (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x18019E678 (-_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z.c)
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(
        struct CSimpleCaseInsensitiveOrdinalStringArray **a1)
{
  unsigned __int64 v1; // rbx
  IStream_vtbl *v3; // r15
  unsigned __int64 v4; // rsi
  struct CTemplateDownloader *v5; // r9
  int v6; // r12d
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned __int64 i; // r14
  struct CSimpleCaseInsensitiveOrdinalStringArray *v10; // rax
  unsigned __int64 j; // r14
  unsigned __int64 v12; // r13
  struct CSimpleCaseInsensitiveOrdinalStringArray *v13; // rcx
  HANDLE CurrentThread; // rax
  bool v15; // r12
  unsigned __int64 k; // r14
  const WCHAR *v17; // rcx
  unsigned __int16 **v18; // r8
  const unsigned __int16 *v19; // rdx
  HANDLE v20; // rax
  TemplateDownloadHelpers *v21; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-40h]
  bool v24[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h]
  __int64 v26; // [rsp+48h] [rbp-28h]
  struct IStream v27; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-18h]
  __int64 v29; // [rsp+60h] [rbp-10h]
  __int64 v30; // [rsp+68h] [rbp-8h]
  struct IStream *v31; // [rsp+B0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v32; // [rsp+B8h] [rbp+48h] BYREF

  v1 = 0LL;
  v27.__vftable = 0LL;
  v3 = 0LL;
  v28 = 0LL;
  v4 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  v6 = CTemplateDownloadTask::PerformDownload(a1[1], &v31);
  if ( v6 >= 0 )
  {
    LOBYTE(v5) = *((_BYTE *)a1[1] + 48);
    v7 = TemplateDownloadHelpers::ParseResponseAndSaveFiles((TemplateDownloadHelpers *)v31, &v27, *a1, v5, (bool)v21);
    v4 = v28;
    v6 = v7;
    v3 = v27.__vftable;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v32, (RTL_SRWLOCK *)*a1 + 21);
  for ( i = 0LL; i < v4; ++i )
    TemplateDownloadHelpers::AddTemplateToArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 176),
      *((struct CSimpleCaseInsensitiveOrdinalStringArray **)&v3->QueryInterface + i),
      v8);
  v10 = a1[1];
  for ( j = 0LL; j < *((_QWORD *)v10 + 3); ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 272),
      *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*((_QWORD *)v10 + 2) + 8 * j),
      v8);
    v10 = a1[1];
  }
  CTemplateDownloader::_RemoveDownloadTask(*a1, *((_DWORD *)v10 + 14));
  v12 = *((_QWORD *)*a1 + 23) - *((_QWORD *)*a1 + 2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
  v13 = a1[1];
  *((_DWORD *)v13 + 13) = v6;
  SetEvent(*((HANDLE *)v13 + 8));
  CurrentThread = GetCurrentThread();
  v15 = SetThreadPriority(CurrentThread, 0x10000);
  if ( *((_BYTE *)*a1 + 152) )
  {
    for ( k = 0LL; k < v4; ++k )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v17 = (const WCHAR *)*((_QWORD *)&v3->QueryInterface + k);
      v22 = -1LL;
      v23 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v17, (const unsigned __int16 *)&v21, v18) >= 0 )
      {
        *(_QWORD *)v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        v25 = -1LL;
        v26 = -1LL;
        LOBYTE(v19) = *((_BYTE *)*a1 + 152);
        TemplateDownloadHelpers::LoadXamlFromDll(v21, v19, *((_BYTE *)*a1 + 153), (bool)v24, (unsigned __int16 **)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    }
  }
  if ( v12 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates(*a1);
  if ( v15 )
  {
    v20 = GetCurrentThread();
    SetThreadPriority(v20, 0x20000);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  if ( v4 )
  {
    do
      CoTaskMemFree(*((LPVOID *)&v3->QueryInterface + v1++));
    while ( v1 < v4 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v27);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v27);
}
