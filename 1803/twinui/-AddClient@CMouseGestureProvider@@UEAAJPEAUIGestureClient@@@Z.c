/*
 * XREFs of ?AddClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x180225830
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CMouseGestureProvider::AddClient(CMouseGestureProvider *this, struct IGestureClient *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdx
  __int64 result; // rax
  _QWORD *v6; // r8

  v2 = (_QWORD *)((char *)this + 56);
  v4 = *((_QWORD *)this + 8);
  result = 0LL;
  if ( v4 != *((_QWORD *)this + 10)
    || (result = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (char *)this + 56,
                   v4 + 1),
        (int)result >= 0) )
  {
    v6 = (_QWORD *)(*v2 + 8 * v2[1]++);
    if ( v6 )
      *v6 = a2;
  }
  return result;
}
