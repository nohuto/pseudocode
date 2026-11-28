/*
 * XREFs of ?_KeepAppAlive@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x1802D3E1C
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_KeepAppAlive(
        ModalWindowExperienceManager *this,
        ViewInfo *pViewInfo,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS taskCompletionFlags)
{
  const char *v5; // r9
  int Instance; // eax
  int v8; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  ModalWindowExperienceManager *dwAppProcessId; // [rsp+50h] [rbp+8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IOSTaskCompletion> taskCompletion; // [rsp+58h] [rbp+10h] BYREF

  dwAppProcessId = this;
  if ( !GetWindowThreadProcessId(pViewInfo->hwndOwner, (LPDWORD)&dwAppProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x820u,
             "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v5);
  taskCompletion.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&taskCompletion);
  Instance = CoCreateInstance(
               &CLSID_OSTaskCompletion,
               0LL,
               1u,
               &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
               (LPVOID *)&taskCompletion.ptr_);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    v8 = taskCompletion.ptr_->BeginTask(taskCompletion.ptr_, (unsigned int)dwAppProcessId, taskCompletionFlags);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pViewInfo->taskCompletion);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&taskCompletion);
      pViewInfo->taskCompletion = taskCompletion;
      v8 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x822u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&taskCompletion);
  return (unsigned int)v8;
}
