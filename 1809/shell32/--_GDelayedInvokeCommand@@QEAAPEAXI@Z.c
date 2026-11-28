/*
 * XREFs of ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x180324688
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800DC920 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180325424 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

DelayedInvokeCommand *__fastcall DelayedInvokeCommand::`scalar deleting destructor'(DelayedInvokeCommand *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this);
  CZeroInitNew::operator delete(this);
  return this;
}
