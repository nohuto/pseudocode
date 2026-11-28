/*
 * XREFs of ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803A4710
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18000A9C4 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000AFCC (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A4F6C (-CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A60B4 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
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
  ISearchControlBroker *v11; // rcx
  __int64 v12; // rax
  const _GUID *v13; // rcx
  HRESULT Instance; // eax
  Microsoft::WRL::ComPtr<ISearchControlBroker> spBroker; // [rsp+20h] [rbp-10h] BYREF
  bool fAppContainer; // [rsp+68h] [rbp+38h] BYREF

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
    spBroker.ptr_ = 0LL;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                             0x1000u,
                             RCC_ASSERT_IF_RUNTIMEBROKER,
                             (void **)&spBroker.ptr_);
    if ( CallingProcessHandle >= 0 )
      CallingProcessHandle = CallerIdentity::IsProcessAppContainer(spBroker.ptr_, &fAppContainer);
    ptr = spBroker.ptr_;
    spBroker.ptr_ = 0LL;
    if ( (unsigned __int64)&ptr[-1].__vftable + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(ptr);
    if ( CallingProcessHandle >= 0 )
    {
      v11 = 0LL;
      spBroker.ptr_ = 0LL;
      if ( fAppContainer )
        goto LABEL_16;
      v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
      if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
        v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
      if ( !v12 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBroker);
        Instance = CSearchSuggestionsProvider_CreateInstance(v13, (void **)&spBroker.ptr_);
        v11 = spBroker.ptr_;
        CallingProcessHandle = Instance;
      }
      if ( CallingProcessHandle >= 0 )
        CallingProcessHandle = CSearchPaneBrokerWrapper_CreateInstance(v11, riid, ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBroker);
    }
  }
  return (unsigned int)CallingProcessHandle;
}
