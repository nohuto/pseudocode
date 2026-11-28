/*
 * XREFs of wil::details::lambda_call__lambda_391fdb8658ac85056279e4dd0dd651d0___::_lambda_call__lambda_391fdb8658ac85056279e4dd0dd651d0___ @ 0x1800D31D0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_1_::dtor$1 @ 0x1800E0108 (_Microsoft--Diagnostics--UtcApiManager--QueryDiagnosticCollectionState_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_391fdb8658ac85056279e4dd0dd651d0___::_lambda_call__lambda_391fdb8658ac85056279e4dd0dd651d0___(
        __int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // rdi
  __int64 i; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(__int64 **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = v1[1];
    for ( i = *v1; i != v2; i += 16LL )
      operator delete(*(void **)(i + 8));
  }
}
