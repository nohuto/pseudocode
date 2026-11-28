/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::GetOffsets @ 0x18009C9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::GetOffsets(
        float *rgOffsets,
        __int64 cDimensions,
        int a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // r8

  result = 0LL;
  if ( a3 != *((_DWORD *)rgOffsets + 6) )
    return 2150236427LL;
  v4 = a3;
  if ( a3 > 0 )
  {
    v5 = 0LL;
    do
    {
      *(_DWORD *)(cDimensions + 4 * v5) = *(_DWORD *)(*((_QWORD *)rgOffsets + 2) + 4 * v5);
      ++v5;
    }
    while ( v5 < v4 );
  }
  return result;
}
