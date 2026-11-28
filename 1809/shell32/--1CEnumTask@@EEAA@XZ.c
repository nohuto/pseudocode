/*
 * XREFs of ??1CEnumTask@@EEAA@XZ @ 0x180436A44
 * Callers:
 *     ??_ECEnumTask@@EEAAPEAXI@Z @ 0x180436C90 (--_ECEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18004D000 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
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
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 10);
  CRunnableTask::~CRunnableTask(this);
}
