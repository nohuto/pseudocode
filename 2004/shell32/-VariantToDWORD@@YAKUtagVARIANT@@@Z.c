/*
 * XREFs of ?VariantToDWORD@@YAKUtagVARIANT@@@Z @ 0x18052DF98
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18052E038 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VariantToDWORD(struct tagVARIANT *a1)
{
  VARTYPE vt; // ax
  unsigned int v2; // r8d
  LONGLONG llVal; // rcx
  IRecordInfo *v5; // xmm1_8

  vt = a1->vt;
  v2 = 0;
  if ( a1->vt == 16396 )
  {
    llVal = a1->llVal;
    vt = 16396;
    if ( llVal )
    {
      v5 = *(IRecordInfo **)(llVal + 16);
      *(_OWORD *)&a1->vt = *(_OWORD *)llVal;
      a1->pRecInfo = v5;
      vt = a1->vt;
    }
  }
  if ( vt == 2 || vt == 3 )
    return a1->uiVal;
  return v2;
}
