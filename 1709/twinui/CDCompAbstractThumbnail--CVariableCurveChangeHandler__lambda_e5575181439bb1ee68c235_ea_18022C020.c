/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::GetOffsets @ 0x18022C020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::GetOffsets(
        float *rgOffsets,
        __int64 cDimensions,
        int a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 i; // r8

  result = 0LL;
  if ( a3 != *((_DWORD *)rgOffsets + 6) )
    return 2150236427LL;
  v4 = a3;
  for ( i = 0LL; i < v4; ++i )
    *(_DWORD *)(cDimensions + 4 * i) = *(_DWORD *)(*((_QWORD *)rgOffsets + 2) + 4 * i);
  return result;
}
