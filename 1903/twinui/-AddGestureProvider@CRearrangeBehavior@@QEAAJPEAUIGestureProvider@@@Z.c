/*
 * XREFs of ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x1802A647C
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802AE68C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CRearrangeBehavior::AddGestureProvider(
        CRearrangeBehavior *this,
        BUCKET *pGestureProvider,
        BUCKET **a3)
{
  unsigned int v3; // ebx
  CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *p_rgGestureProviders; // rdi
  unsigned __int64 celem; // rcx
  __int64 v7; // rax
  int v8; // edx
  BUCKET **v9; // r8

  v3 = 0;
  p_rgGestureProviders = (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgGestureProviders;
  celem = this->_rgGestureProviders._celem;
  v7 = 0LL;
  if ( celem )
  {
    while ( p_rgGestureProviders->_parray[v7] != pGestureProvider )
    {
      if ( ++v7 >= celem )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v8 = 0;
    if ( celem != p_rgGestureProviders->_celemCapacity
      || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 p_rgGestureProviders,
                 celem + 1,
                 a3),
          v8 >= 0) )
    {
      v9 = &p_rgGestureProviders->_parray[p_rgGestureProviders->_celem++];
      if ( v9 )
        *v9 = pGestureProvider;
    }
    return (unsigned int)v8;
  }
  return v3;
}
