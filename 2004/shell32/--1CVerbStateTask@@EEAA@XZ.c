/*
 * XREFs of ??1CVerbStateTask@@EEAA@XZ @ 0x18000B12C
 * Callers:
 *     ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x18000B0F0 (--_GCVerbStateTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CVerbStateTask::~CVerbStateTask(CVerbStateTask *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CVerbStateTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CVerbStateTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CVerbStateTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CVerbStateTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CVerbStateTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 9) = &CVerbStateTask::`vftable';
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 120);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 112);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 104);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v2 = (HKEY)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v2 )
    RegCloseKey(v2);
  CRunnableTask::~CRunnableTask(this);
}
