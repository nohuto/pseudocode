/*
 * XREFs of ?RuntimeClassInitialize@PositionerPriority@@QEAAJK@Z @ 0x1803E3628
 * Callers:
 *     ??$MakeAndInitialize@VPositionerPriority@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPriority@@AEAK@Z @ 0x1803E33CC (--$MakeAndInitialize@VPositionerPriority@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PositionerPriority::RuntimeClassInitialize(PositionerPriority *this, unsigned int persistedBitfield)
{
  unsigned __int64 v2; // r8
  unsigned int v3; // edx
  int v5; // r9d
  unsigned int *v6; // r11
  unsigned int i; // r10d
  unsigned __int8 v8; // cf
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  if ( !persistedBitfield )
  {
    v3 = 55;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      -2147023728);
    return 2147943568LL;
  }
  if ( (((unsigned __int8)persistedBitfield ^ (unsigned __int8)(persistedBitfield >> 1)) & 1) == 0 )
  {
    v3 = 60;
    goto LABEL_3;
  }
  v5 = 0;
  v6 = (unsigned int *)g_exclusivePositioners;
  for ( i = 0; i < 2; ++i )
  {
    v8 = _bittest((const int *)&persistedBitfield, *v6++);
    v5 += v8;
  }
  if ( v5 > 1 )
  {
    v3 = 68;
    goto LABEL_3;
  }
  do
  {
    this->m_positionerPriorityList._Elems[v2] = ((1 << v2) & persistedBitfield) != 0;
    ++v2;
  }
  while ( v2 < 7 );
  return 0LL;
}
