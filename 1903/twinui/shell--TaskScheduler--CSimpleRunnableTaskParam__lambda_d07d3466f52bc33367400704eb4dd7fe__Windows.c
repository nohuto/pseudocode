/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18040C4AC
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18040C018 (shell--TaskScheduler--AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows--Internal--Nativ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180011004 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        CTransportControlsManager::_BindAlbumArt::__l20::<lambda_d07d3466f52bc33367400704eb4dd7fe> *func,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *param,
        __int64 a3)
{
  tagSIZE v6; // rax

  CRunnableTask::CRunnableTask((CRunnableTask *)func, (RUN_TASK_FLAGS)param);
  func->__this = (CTransportControlsManager *const)shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_vftable_;
  func->sizePixels = (const tagSIZE)CAppBarTask::`vftable'{for `IServiceProvider'};
  func[1].__this = (CTransportControlsManager *const)CAppBarTask::`vftable'{for `IQueryContinue'};
  func[1].sizePixels = (const tagSIZE)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func[2].__this = (CTransportControlsManager *const)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  *(CTransportControlsManager::_BindAlbumArt::__l20::<lambda_d07d3466f52bc33367400704eb4dd7fe> *)((char *)func + 72) = *(CTransportControlsManager::_BindAlbumArt::__l20::<lambda_d07d3466f52bc33367400704eb4dd7fe> *)&param->_pszStringData;
  func[6] = *(CTransportControlsManager::_BindAlbumArt::__l20::<lambda_d07d3466f52bc33367400704eb4dd7fe> *)(a3 + 8);
  v6 = *(tagSIZE *)a3;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  func[5].sizePixels = v6;
}
