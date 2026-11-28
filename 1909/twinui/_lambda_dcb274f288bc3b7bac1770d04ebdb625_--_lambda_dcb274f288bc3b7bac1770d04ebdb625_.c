/*
 * XREFs of _lambda_dcb274f288bc3b7bac1770d04ebdb625_::_lambda_dcb274f288bc3b7bac1770d04ebdb625_ @ 0x180133454
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180133EDC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 *__fastcall lambda_dcb274f288bc3b7bac1770d04ebdb625_::_lambda_dcb274f288bc3b7bac1770d04ebdb625_(
        __int64 *a1,
        __int64 *a2,
        _DWORD *a3)
{
  __int64 v3; // r9
  _DWORD *v4; // r11
  __int64 *v5; // r10
  signed __int64 v6; // rax
  signed __int64 v7; // rtt

  v3 = *a2;
  v4 = a3;
  *a1 = *a2;
  v5 = a1;
  if ( v3 )
  {
    v6 = *(_QWORD *)(v3 + 192);
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 != 0x7FFFFFFF )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 192), v6 + 1, v6);
        if ( v7 != v6 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v6 + 16),
      (volatile int *)((unsigned __int64)v6 >> 63));
  }
LABEL_8:
  *((_DWORD *)v5 + 2) = *v4;
  return v5;
}
