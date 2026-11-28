/*
 * XREFs of _lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_ @ 0x18035D274
 * Callers:
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$2 @ 0x18035DF51 (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

unsigned int __fastcall lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_(
        CAgileObjectContainer **a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(a1);
}
