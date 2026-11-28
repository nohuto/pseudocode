/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18035D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55e4a70eac7ec79067a576c381433d79_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)(a1 + 40));
  v4 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
