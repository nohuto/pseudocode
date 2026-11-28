/*
 * XREFs of ??1CConfirmItemInfo@ConfirmationUIUtils@@QAE@XZ @ 0x69BD0FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ @ 0x69BD16EC (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ.c)
 */

void __thiscall ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo(ConfirmationUIUtils::CConfirmItemInfo *this)
{
  ConfirmationUIUtils::CConfirmItemInfo::Clear(this);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this);
}
