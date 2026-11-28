/*
 * XREFs of ??1CGetPropertiesWorkItem@@EAE@XZ @ 0x698C24D4
 * Callers:
 *     ??_GCGetPropertiesWorkItem@@EAEPAXI@Z @ 0x698C24B0 (--_GCGetPropertiesWorkItem@@EAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CGetPropertiesWorkItem::~CGetPropertiesWorkItem(CGetPropertiesWorkItem *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &CGetPropertiesWorkItem::`vftable';
  CoTaskMemFree(v2);
  *((_DWORD *)this + 11) = 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 22);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 56);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 48);
  *(_DWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
