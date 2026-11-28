/*
 * XREFs of wistd::function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)___lambda_597b6c7b56915340a155d8f77c73fa1a__void_ @ 0x18005A0AC
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800577E0 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::function_void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64__::function_void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64____lambda_597b6c7b56915340a155d8f77c73fa1a__void_(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)(a1 + 112) = 0LL;
  v3 = (_QWORD *)(a1 + 8);
  *v3 = off_180435C90;
  v3[1] = 0LL;
  if ( v3 + 1 != a2 )
  {
    v3[1] = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)(a1 + 112) = v3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return a1;
}
