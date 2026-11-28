/*
 * XREFs of ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x1800A6084
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800A5E20 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEAPEAUIStream@@@Z @ 0x1800A6230 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Micro.c)
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CFrameTask *__fastcall CFrameTask::CFrameTask(CFrameTask *this, struct IStream *a2, IUnknown *a3)
{
  struct IStream *v7; // [rsp+60h] [rbp+8h] BYREF

  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 1);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 2);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 3);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 4);
  *((_QWORD *)this + 5) = 1LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *(_QWORD *)this = &CFrameTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  IUnknown_Set((IUnknown **)this + 9, a3);
  v7 = a2;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
    (char *)this + 80,
    &v7);
  return this;
}
