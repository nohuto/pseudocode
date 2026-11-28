/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180014D98
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180014CA4 (shell--TaskScheduler--AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(
        const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *func,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_spListeners; // rcx

  func[1].spImmApp.ptr_ = (IImmersiveApplication *)1;
  LODWORD(func[1].spListeners.ptr_) = 0;
  *(_QWORD *)&func[1].cListeners = 0LL;
  func[2].acn = ACN_CLOSING;
  *(_QWORD *)&func->acn = shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_vftable_;
  func->spImmApp.ptr_ = (IImmersiveApplication *)CRunnableTask::`vftable'{for `IServiceProvider'};
  func->spListeners.ptr_ = (IObjectArray *)CRunnableTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)&func->cListeners = CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)&func[1].acn = CRunnableTask::`vftable'{for `ITestRunnableTask'};
  LODWORD(func[2].spImmApp.ptr_) = *(_DWORD *)a2;
  p_spListeners = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&func[2].spListeners;
  p_spListeners->ptr_ = *(IAppLayoutItem **)(a2 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_spListeners);
  *(_QWORD *)&func[2].cListeners = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&func[2].cListeners);
  func[3].acn = *(_DWORD *)(a2 + 24);
}
