/*
 * XREFs of ??1CEnumTask@@EEAA@XZ @ 0x180437570
 * Callers:
 *     ??_ECEnumTask@@EEAAPEAXI@Z @ 0x1804377C0 (--_ECEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18001E860 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CEnumTask::~CEnumTask(CEnumTask *this)
{
  *(_QWORD *)this = &CEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 13);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 14);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 22);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 20);
  CoTaskMemFree(*((LPVOID *)this + 11));
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 10);
  CRunnableTask::~CRunnableTask(this);
}
