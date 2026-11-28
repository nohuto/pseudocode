/*
 * XREFs of ?Release@CAppCrusherPopup@@UEAAKXZ @ 0x18012DEF0
 * Callers:
 *     ?Release@CAppCrusherPopup@@W7EAAKXZ @ 0x1800C9310 (-Release@CAppCrusherPopup@@W7EAAKXZ.c)
 *     ?Release@CAppCrusherPopup@@WCA@EAAKXZ @ 0x1800C9320 (-Release@CAppCrusherPopup@@WCA@EAAKXZ.c)
 *     ?Release@CAppCrusherPopup@@WCI@EAAKXZ @ 0x1800C9330 (-Release@CAppCrusherPopup@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppCrusherPopup::Release(CAppCrusherPopup *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::Release(this);
}
