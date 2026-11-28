/*
 * XREFs of _lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x180305560
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x180304F4C (Windows--Internal--ComTaskPool--QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x1800F1048 (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

__int64 __fastcall lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  v3 = *(_QWORD *)(a2 + 8);
  v9 = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  if ( &v9 != (__int64 *)a2 )
  {
    v5 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    v9 = v5;
  }
  *(_QWORD *)(a2 + 8) = 0LL;
  CMarshaledInterface::operator=((__int64 *)a1, &v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  v6 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 24) = *v6;
    *v6 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  v7 = (_QWORD *)(a2 + 32);
  if ( a1 + 32 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 32) = *v7;
    *v7 = 0LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  return a1;
}
