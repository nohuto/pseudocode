/*
 * XREFs of ??0CFrameTask@@QAE@PAUIStream@@PAUIFrameWorkItem@@@Z @ 0x698C6A62
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z @ 0x698C6880 (-StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AAPAUIStream@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@AAPAUIStream@@@Z @ 0x698C6AD6 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AAPAUIStream@@@Details@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CFrameTask *__thiscall CFrameTask::CFrameTask(CFrameTask *this, struct IStream *a2, IUnknown *punk)
{
  _DWORD v5[4]; // [esp+10h] [ebp-10h] BYREF

  CRunnableTask::CRunnableTask(this, 0);
  *(_DWORD *)this = &CFrameTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  v5[3] = -1;
  IUnknown_Set((IUnknown **)this + 10, punk);
  v5[0] = a2;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 44);
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
    (char *)this + 44,
    v5);
  return this;
}
