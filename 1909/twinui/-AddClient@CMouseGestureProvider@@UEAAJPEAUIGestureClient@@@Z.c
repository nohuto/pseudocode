/*
 * XREFs of ?AddClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802B0FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CMouseGestureProvider::AddClient(CMouseGestureProvider *this, struct IGestureClient *a2, void *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  _QWORD *v7; // r8

  v3 = (_QWORD *)((char *)this + 56);
  v5 = *((_QWORD *)this + 8);
  result = 0LL;
  if ( v5 != *((_QWORD *)this + 10)
    || (result = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)this + 56,
                   v5 + 1,
                   a3),
        (int)result >= 0) )
  {
    v7 = (_QWORD *)(*v3 + 8 * v3[1]++);
    if ( v7 )
      *v7 = a2;
  }
  return result;
}
