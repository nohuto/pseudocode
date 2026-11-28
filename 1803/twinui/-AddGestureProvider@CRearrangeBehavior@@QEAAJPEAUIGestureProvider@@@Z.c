/*
 * XREFs of ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x180219460
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802221C0 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CRearrangeBehavior::AddGestureProvider(CRearrangeBehavior *this, struct IGestureProvider *a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 v6; // rax
  int v7; // edx
  _QWORD *v8; // r8

  v2 = 0;
  v3 = (_QWORD *)((char *)this + 72);
  v4 = *((_QWORD *)this + 10);
  v6 = 0LL;
  if ( v4 )
  {
    while ( *(struct IGestureProvider **)(*v3 + 8 * v6) != a2 )
    {
      if ( ++v6 >= v4 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v7 = 0;
    if ( v4 != v3[3]
      || (v7 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 v3,
                 v4 + 1),
          v7 >= 0) )
    {
      v8 = (_QWORD *)(*v3 + 8 * v3[1]++);
      if ( v8 )
        *v8 = a2;
    }
    return (unsigned int)v7;
  }
  return v2;
}
