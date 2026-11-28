/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180036974
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_e0fd177ccb7d24a079d2a555b7ad3de5__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180036BE4 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings_ea_180036BE4.c)
 * Callees:
 *     ??4?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18003342C (--4-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800D8158 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx

  wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::operator=((__int64)this + 160, a2);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  if ( *((_DWORD *)this + 4) == 4 )
  {
    LeaveCriticalSection(v4);
  }
  else
  {
    *((_DWORD *)this + 4) = 3;
    LeaveCriticalSection(v4);
    SetEvent(*((HANDLE *)this + 1));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 24));
}
