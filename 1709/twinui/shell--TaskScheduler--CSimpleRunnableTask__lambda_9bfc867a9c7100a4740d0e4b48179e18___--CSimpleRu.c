/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x1802C1F74
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x1802C1924 (shell--TaskScheduler--AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___.c)
 * Callees:
 *     <none>
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___(
        const CLauncherTipContextMenu::_EnsureMenu::__l23::<lambda_9bfc867a9c7100a4740d0e4b48179e18> *func,
        __int64 a2)
{
  CLauncherTipContextMenu *v2; // rax

  *(_QWORD *)&func[1].y = 1LL;
  LODWORD(func[2].spThis.ptr_) = 0;
  func->spThis.ptr_ = (CLauncherTipContextMenu *)shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::_vftable_;
  *(_QWORD *)&func->fHasPoint = CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)&func->y = CAppBarTask::`vftable'{for `IQueryContinue'};
  func[1].spThis.ptr_ = (CLauncherTipContextMenu *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)&func[1].fHasPoint = CAppBarTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)&func[2].fHasPoint = 0LL;
  func[2].y = 0;
  v2 = *(CLauncherTipContextMenu **)a2;
  func[3].spThis.ptr_ = *(CLauncherTipContextMenu **)a2;
  if ( v2 )
    _InterlockedIncrement(&v2->refcount_);
  func[3].fHasPoint = *(_BYTE *)(a2 + 8);
  func[3].x = *(_DWORD *)(a2 + 12);
  func[3].y = *(_DWORD *)(a2 + 16);
}
