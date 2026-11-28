/*
 * XREFs of ?AddClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802AED60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::AddClient(
        CCrossSlideGestureProvider *this,
        IGestureClient *pClient,
        BUCKET **a3)
{
  unsigned __int64 *p_celemCapacity; // rbx
  IGestureClient **pAttachedElement; // rdx
  __int64 result; // rax
  _QWORD *v7; // r8

  p_celemCapacity = &this->_rgCancelledPointers._celemCapacity;
  pAttachedElement = (IGestureClient **)this->_pAttachedElement;
  result = 0LL;
  if ( pAttachedElement != this->_rgClients._parray
    || (result = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgCancelledPointers._celemCapacity,
                   (unsigned __int64)pAttachedElement + 1,
                   a3),
        (int)result >= 0) )
  {
    v7 = (_QWORD *)(*p_celemCapacity + 8 * p_celemCapacity[1]++);
    if ( v7 )
      *v7 = pClient;
  }
  return result;
}
