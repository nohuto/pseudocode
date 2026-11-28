/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::GetOffsets @ 0x180177AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::GetOffsets(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // r8

  result = 0LL;
  if ( a3 != *(_DWORD *)(a1 + 24) )
    return 2150236427LL;
  v4 = a3;
  if ( a3 > 0 )
  {
    v5 = 0LL;
    do
    {
      *(_DWORD *)(a2 + 4 * v5) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v5);
      ++v5;
    }
    while ( v5 < v4 );
  }
  return result;
}
