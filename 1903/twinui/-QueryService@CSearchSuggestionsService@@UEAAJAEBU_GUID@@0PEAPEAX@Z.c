/*
 * XREFs of ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803743D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180374C90 (-CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x180375E48 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180430768 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CSearchSuggestionsService::QueryService(
        CSearchSuggestionsService *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  __int64 v6; // rax
  int CallingProcessHandle; // ebx
  __int64 v9; // rax
  ISearchControlBroker *ptr; // rcx
  __int64 v11; // rax
  const _GUID *v12; // rcx
  HRESULT Instance; // eax
  Microsoft::WRL::ComPtr<ISearchControlBroker> spBroker; // [rsp+20h] [rbp-18h] BYREF
  bool fAppContainer; // [rsp+58h] [rbp+20h] BYREF

  *ppv = 0LL;
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&CLSID_SearchSuggestionsService.Data1;
  CallingProcessHandle = -2147467262;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&CLSID_SearchSuggestionsService.Data1 )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)CLSID_SearchSuggestionsService.Data4;
  if ( !v6 )
    goto LABEL_7;
  v9 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
    v9 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
  if ( !v9 )
  {
LABEL_7:
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spBroker);
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                             0x1000u,
                             RCC_ASSERT_IF_RUNTIMEBROKER,
                             (void **)&spBroker.ptr_);
    if ( CallingProcessHandle >= 0 )
      CallingProcessHandle = CallerIdentity::IsProcessAppContainer(spBroker.ptr_, &fAppContainer);
    CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&spBroker);
    if ( CallingProcessHandle >= 0 )
    {
      ptr = 0LL;
      spBroker.ptr_ = 0LL;
      if ( fAppContainer )
        goto LABEL_14;
      v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
      if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
        v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
      if ( !v11 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBroker);
        Instance = CSearchSuggestionsProvider_CreateInstance(v12, (void **)&spBroker.ptr_);
        ptr = spBroker.ptr_;
        CallingProcessHandle = Instance;
      }
      if ( CallingProcessHandle >= 0 )
        CallingProcessHandle = CSearchPaneBrokerWrapper_CreateInstance(ptr, riid, ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBroker);
    }
  }
  return (unsigned int)CallingProcessHandle;
}
