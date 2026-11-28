/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x18000BB74
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_scalar_deleting_destructor_ @ 0x18000BB20 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--_scalar_d.c)
 *     ??_GCRunnableTask@@MEAAPEAXI@Z @ 0x18012A6F0 (--_GCRunnableTask@@MEAAPEAXI@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::_scalar_deleting_destructor_ @ 0x18029CCD0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683_ea_18029CCD0.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::_scalar_deleting_destructor_ @ 0x1802B3780 (shell--TaskScheduler--CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___--_scalar_d.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::_scalar_deleting_destructor_ @ 0x1802B37E0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be_ea_1802B37E0.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::_scalar_deleting_destructor_ @ 0x18037C8D0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--_scalar_d.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::_scalar_deleting_destructor_ @ 0x18040CAC0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___--_scalar_d.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_ @ 0x18040CB20 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb32_ea_18040CB20.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_ @ 0x18040CB80 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4d_ea_18040CB80.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_scalar_deleting_destructor_ @ 0x18042FC30 (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--_scalar_d.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *hEvent; // rcx

  this->IRunnableTask::lpVtbl = (CRunnableTask_vtbl *)CRunnableTask::`vftable'{for `IRunnableTask'};
  this->IServiceProvider::IUnknown::__vftable = (IServiceProvider_vtbl *)CRunnableTask::`vftable'{for `IServiceProvider'};
  this->IQueryContinue::lpVtbl = (IQueryContinue_vtbl *)CRunnableTask::`vftable'{for `IQueryContinue'};
  this->IObjectWithCancelEvent::lpVtbl = (IObjectWithCancelEvent_vtbl *)CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  this->ITestRunnableTask::IUnknown::__vftable = (ITestRunnableTask_vtbl *)CRunnableTask::`vftable'{for `ITestRunnableTask'};
  hEvent = this->_hEvent;
  if ( hEvent )
  {
    SetEvent(hEvent);
    CloseHandle(this->_hEvent);
  }
}
