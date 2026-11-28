/*
 * XREFs of _lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_ @ 0x18040A7EC
 * Callers:
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$2 @ 0x18040B510 (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B8394 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

void __fastcall lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  CAgileObjectContainer *v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(CAgileObjectContainer **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    CAgileObjectContainer::Release(v3);
  }
}
