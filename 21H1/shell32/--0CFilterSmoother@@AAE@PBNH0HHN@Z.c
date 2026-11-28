/*
 * XREFs of ??0CFilterSmoother@@AAE@PBNH0HHN@Z @ 0x69C36E77
 * Callers:
 *     ?s_CreateInstance@CFilterSmoother@@SGJPBNH0HHNPAPAV1@@Z @ 0x69C372D3 (-s_CreateInstance@CFilterSmoother@@SGJPBNH0HHNPAPAV1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJII@Z @ 0x69C37072 (-_EnsureCapacity@-$CTSimpleArray@N$0PPPPPPPO@V-$CTPolicyLocalMem@N@@V-$CSimpleArrayStandardCompa.c)
 */

CFilterSmoother *__thiscall CFilterSmoother::CFilterSmoother(
        CFilterSmoother *this,
        const double *a2,
        int a3,
        const double *a4,
        int a5,
        int a6,
        double a7)
{
  _DWORD *v8; // ecx
  int v9; // ecx

  v8 = (_DWORD *)((char *)this + 36);
  *((_DWORD *)this + 2) = 3;
  *((_DWORD *)this + 4) = 3;
  *((double *)this + 3) = a7;
  *(_DWORD *)this = &COperationStatusTileRateChart::c_rgdbRateSeriesFilterXCoefficients;
  *((_DWORD *)this + 1) = &COperationStatusTileRateChart::c_rgdbRateSeriesFilterYCoefficients;
  *((_DWORD *)this + 3) = 2;
  *((_BYTE *)this + 32) = 0;
  *v8 = 0;
  v8[1] = 0;
  v8[2] = 0;
  v8[3] = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  if ( *((_DWORD *)this + 3) && *((_DWORD *)this + 1) )
    *((_BYTE *)this + 32) = 1;
  CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::_EnsureCapacity(
    *((_DWORD *)this + 4),
    v8);
  CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::_EnsureCapacity(
    *((_DWORD *)this + 4),
    v9);
  return this;
}
