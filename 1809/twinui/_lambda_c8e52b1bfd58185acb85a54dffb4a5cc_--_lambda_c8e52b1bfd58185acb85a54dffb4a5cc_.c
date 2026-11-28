/*
 * XREFs of _lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_ @ 0x1800B10D4
 * Callers:
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D4870 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800A638C (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_(
        __int64 a1,
        volatile int *a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 *a5)
{
  __int64 v5; // r10
  __int64 v6; // rcx

  *(_QWORD *)a1 = a2;
  v5 = a1;
  *(_DWORD *)(a1 + 8) = *a3;
  *(_DWORD *)(a1 + 12) = *a4;
  v6 = *a5;
  *(_QWORD *)(v5 + 16) = *a5;
  if ( v6 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 52), a2);
  return v5;
}
