/*
 * XREFs of ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1803D4BD8
 * Callers:
 *     ??_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z @ 0x1803D52A0 (--_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180008CE0 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x1803D4B5C (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  `vector destructor iterator'((char *)this + 568, 56LL, 2LL, CMappingData::~CMappingData);
  `vector destructor iterator'((char *)this + 520, 24LL, 2LL, CMappingDecorator::~CMappingDecorator);
  CValuePtr::Release((DirectUI::Value **)this + 63);
  CoTaskMemFree(*((LPVOID *)this + 61));
  CoTaskMemFree(*((LPVOID *)this + 60));
  CoTaskMemFree(*((LPVOID *)this + 58));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 57);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 56);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 55);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 54);
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>((CSafeElementProxy **)this);
  if ( *((int *)this + 66) >= 0 )
  {
    CDUIResourceManager::UninitThread((DWORD *)&g_resmgrIndividualConflictsDialogDUI);
    *((_DWORD *)this + 66) = -2147024875;
  }
}
