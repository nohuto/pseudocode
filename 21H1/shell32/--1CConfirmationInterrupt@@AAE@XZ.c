/*
 * XREFs of ??1CConfirmationInterrupt@@AAE@XZ @ 0x69BD1029
 * Callers:
 *     ?Release@CConfirmationInterrupt@@UAGKXZ @ 0x69BD2F20 (-Release@CConfirmationInterrupt@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CConfirmationInterrupt::~CConfirmationInterrupt(CConfirmationInterrupt *this)
{
  *(_DWORD *)this = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
  *((_DWORD *)this + 1) = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 16);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 15);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 14);
  CoTaskMemFree(*((LPVOID *)this + 13));
}
