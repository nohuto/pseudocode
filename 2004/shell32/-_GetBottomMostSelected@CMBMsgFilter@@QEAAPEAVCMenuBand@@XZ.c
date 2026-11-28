/*
 * XREFs of ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18053B490
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x1805395D0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800AF0A0 (-Release@CToolBand@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetBottomMostSelected(CMBMsgFilter *this)
{
  IUnknown *v1; // rcx
  struct CMenuBand *result; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 67);
  result = 0LL;
  ppvOut = 0LL;
  if ( v1 )
  {
    IUnknown_QueryService(v1 + 13, (const GUID *const)&SID_SMenuBandBottomSelected, &CLSID_MenuBand, &ppvOut);
    result = (struct CMenuBand *)ppvOut;
    if ( ppvOut )
    {
      CToolBand::Release((CToolBand *)ppvOut);
      return (struct CMenuBand *)ppvOut;
    }
  }
  return result;
}
