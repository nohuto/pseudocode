/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::SetOffsets @ 0x18022D780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::SetOffsets(
        IUIAnimationVariable2 *pVariable,
        float *rgOffsets,
        __int64 cDimensions,
        int a4)
{
  __int64 i; // rdx

  if ( a4 != LODWORD(pVariable[3].__vftable) )
    return 2150236427LL;
  for ( i = 0LL; i < a4; ++i )
    *((_DWORD *)&pVariable[2].QueryInterface + i) = *(_DWORD *)(cDimensions + 4 * i);
  return ((__int64 (__fastcall *)(IUIAnimationVariable2 *, float *, _QWORD))pVariable[-1].GetDimension)(
           &pVariable[-1],
           rgOffsets,
           a4);
}
