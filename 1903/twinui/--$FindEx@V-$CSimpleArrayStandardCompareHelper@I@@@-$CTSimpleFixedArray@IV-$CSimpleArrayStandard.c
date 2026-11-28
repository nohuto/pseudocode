/*
 * XREFs of ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802AE850
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AF7C4 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
        CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int> > *this,
        const CSimpleArrayStandardCompareHelper<unsigned int> *t,
        const unsigned int *piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 celem; // rdx
  unsigned __int64 v5; // rax

  celem = this->_celem;
  v5 = 0LL;
  *tcompare = 0LL;
  if ( !celem )
    return 2147647531LL;
  while ( this->_parray[v5] != *piElem )
  {
    if ( ++v5 >= celem )
      return 2147647531LL;
  }
  *tcompare = v5;
  return 0LL;
}
