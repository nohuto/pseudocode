/*
 * XREFs of ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x18034E568
 * Callers:
 *     _CSplashScreenUIController::Init_::_1_::dtor$0 @ 0x1803AF30C (_CSplashScreenUIController--Init_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$0 @ 0x1803AF75B (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006C454 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

CAgileObjectContainer *__fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::~ComPtr<CAgileObjectContainer>(
        CAgileObjectContainer **a1)
{
  CAgileObjectContainer *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CAgileObjectContainer *)CAgileObjectContainer::Release(result);
  }
  return result;
}
