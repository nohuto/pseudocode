/*
 * XREFs of ??1CUserChoiceForFileAssociation@@QAE@XZ @ 0x6996FAB6
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9 (-_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CUserChoiceForFileAssociation::~CUserChoiceForFileAssociation(CUserChoiceForFileAssociation *this)
{
  void *v2; // eax
  void *v3; // eax

  v2 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  CoTaskMemFree(v2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 2);
  v3 = (void *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  CoTaskMemFree(v3);
}
