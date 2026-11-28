/*
 * XREFs of _lambda_b1a41d8213ce5b0904f27491c843af38_::_lambda_b1a41d8213ce5b0904f27491c843af38_ @ 0x180132650
 * Callers:
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::operator() @ 0x18013361C (_lambda_99576cb762be0b07b7f8daf2f385d329_--operator().c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x180111B68 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

_QWORD *__fastcall lambda_b1a41d8213ce5b0904f27491c843af38_::_lambda_b1a41d8213ce5b0904f27491c843af38_(
        _QWORD *a1,
        volatile int *a2,
        _DWORD *a3)
{
  __int64 v3; // r9
  _DWORD *v4; // r11
  _QWORD *v5; // r10
  signed __int64 v6; // rax
  signed __int64 v7; // rtt

  v3 = *(_QWORD *)a2;
  v4 = a3;
  *a1 = *(_QWORD *)a2;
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
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v6 + 16), a2);
  }
LABEL_8:
  *((_DWORD *)v5 + 2) = *v4;
  return v5;
}
