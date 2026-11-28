/*
 * XREFs of ??1IndividualConflictsDialogHWNDElement@@UAE@XZ @ 0x69C3015D
 * Callers:
 *     ??_GIndividualConflictsDialogHWNDElement@@UAEPAXI@Z @ 0x69C303C0 (--_GIndividualConflictsDialogHWNDElement@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UAE@XZ @ 0x69C2FF50 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UAE@XZ.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  DirectUI::Value *v2; // ecx

  `eh vector destructor iterator'(
    (char *)this + 352,
    0x24u,
    2u,
    (void (__thiscall *)(void *))CMappingData::~CMappingData);
  `eh vector destructor iterator'(
    (char *)this + 328,
    0xCu,
    2u,
    (void (__thiscall *)(void *))CMappingDecorator::~CMappingDecorator);
  v2 = (DirectUI::Value *)*((_DWORD *)this + 80);
  if ( v2 )
  {
    *((_DWORD *)this + 80) = 0;
    DirectUI::Value::Release(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 77));
  CoTaskMemFree(*((LPVOID *)this + 76));
  CoTaskMemFree(*((LPVOID *)this + 74));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 73);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 72);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 71);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 70);
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>((CSafeElementProxy **)this);
  if ( *((int *)this + 43) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrIndividualConflictsDialogDUI);
    *((_DWORD *)this + 43) = -2147024875;
  }
}
