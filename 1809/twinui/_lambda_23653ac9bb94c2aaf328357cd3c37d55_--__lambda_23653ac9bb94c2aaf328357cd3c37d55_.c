/*
 * XREFs of _lambda_23653ac9bb94c2aaf328357cd3c37d55_::__lambda_23653ac9bb94c2aaf328357cd3c37d55_ @ 0x1800B0B78
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_23653ac9bb94c2aaf328357cd3c37d55_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B0D20 (--_E-$CTaskWrapper@V_lambda_23653ac9bb94c2aaf328357cd3c37d55_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C2B10 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$2 @ 0x1803C2C12 (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800847C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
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
