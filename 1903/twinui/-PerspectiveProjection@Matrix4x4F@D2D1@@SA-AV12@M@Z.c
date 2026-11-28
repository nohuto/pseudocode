/*
 * XREFs of ?PerspectiveProjection@Matrix4x4F@D2D1@@SA?AV12@M@Z @ 0x1801ED454
 * Callers:
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x1801EFF08 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@I@Z.c)
 * Callees:
 *     <none>
 */

D2D1::Matrix4x4F *__fastcall D2D1::Matrix4x4F::PerspectiveProjection(D2D1::Matrix4x4F *result, float depth)
{
  float v2; // xmm0_4
  D2D1::Matrix4x4F *v3; // rax

  v2 = 0.0;
  if ( depth > 0.0 )
    v2 = -1.0 / depth;
  result->_34 = v2;
  *(_QWORD *)&result->m[0][2] = 0LL;
  result->_21 = 0.0;
  *(_QWORD *)&result->m[1][3] = 0LL;
  result->_32 = 0.0;
  *(_QWORD *)&result->m[3][0] = 0LL;
  result->_43 = 0.0;
  v3 = result;
  *(_QWORD *)&result->_11 = 1065353216LL;
  *(_QWORD *)&result->m[1][1] = 1065353216LL;
  result->_33 = 1.0;
  result->_44 = 1.0;
  return v3;
}
