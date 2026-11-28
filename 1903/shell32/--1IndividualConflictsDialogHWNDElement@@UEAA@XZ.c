/*
 * XREFs of ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804432C0
 * Callers:
 *     ??_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z @ 0x180443A50 (--_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AD73C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x18044318C (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804E61AC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  `vector destructor iterator'((char *)this + 576, 56LL, 2LL, (void (__fastcall *)(char *))CMappingData::~CMappingData);
  `vector destructor iterator'(
    (char *)this + 528,
    24LL,
    2LL,
    (void (__fastcall *)(char *))CMappingDecorator::~CMappingDecorator);
  CValuePtr::Release((DirectUI::Value **)this + 64);
  CoTaskMemFree(*((LPVOID *)this + 62));
  CoTaskMemFree(*((LPVOID *)this + 61));
  CoTaskMemFree(*((LPVOID *)this + 59));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 58);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 57);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 56);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 55);
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>((CSafeElementProxy **)this);
  if ( *((int *)this + 68) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
    *((_DWORD *)this + 68) = -2147024875;
  }
}
