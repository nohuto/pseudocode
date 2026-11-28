/*
 * XREFs of _lambda_23653ac9bb94c2aaf328357cd3c37d55_::__lambda_23653ac9bb94c2aaf328357cd3c37d55_ @ 0x1800C9034
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::_scalar_deleting_destructor_ @ 0x1800C92E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___--_scala.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803AF670 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$2 @ 0x1803AF773 (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006C454 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

void __fastcall lambda_23653ac9bb94c2aaf328357cd3c37d55_::__lambda_23653ac9bb94c2aaf328357cd3c37d55_(
        CAgileObjectContainer **a1)
{
  std::_Ref_count_base *v2; // rcx
  CAgileObjectContainer *v3; // rcx

  v2 = a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    CAgileObjectContainer::Release(v3);
  }
}
