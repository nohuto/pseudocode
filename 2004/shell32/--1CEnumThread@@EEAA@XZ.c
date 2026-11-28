/*
 * XREFs of ??1CEnumThread@@EEAA@XZ @ 0x18045AB04
 * Callers:
 *     ??_GCEnumThread@@EEAAPEAXI@Z @ 0x18045AD10 (--_GCEnumThread@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18045D440 (-Release@CEnumLock@@QEAAJXZ.c)
 */

void __fastcall CEnumThread::~CEnumThread(CEnumThread *this)
{
  CEnumLock *v2; // rcx

  *(_QWORD *)this = &CEnumThread::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CEnumThread::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CEnumThread::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CEnumThread::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CEnumThread::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 10) = &CEnumThread::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 20);
  v2 = (CEnumLock *)*((_QWORD *)this + 16);
  if ( v2 )
    CEnumLock::Release(v2);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 14);
  CRunnableTask::~CRunnableTask(this);
}
