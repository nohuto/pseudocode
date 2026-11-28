/*
 * XREFs of ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x18015771C
 * Callers:
 *     ?SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x180157274 (-SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 *     ?SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x18015758C (-SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CImpressionData::_CopyPrefetchImageUrls(
        CImpressionData *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2,
        const unsigned __int16 *const *a3,
        unsigned __int64 a4)
{
  int v4; // ebx
  unsigned __int64 v6; // rsi
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= a4 )
      break;
    v9 = a3[v6];
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v13,
           (__int64)v9,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
    if ( v4 >= 0 )
    {
      v10 = *((_QWORD *)a2 + 1);
      v4 = 0;
      if ( v10 != *((_QWORD *)a2 + 3)
        || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   a2,
                   v10 + 1),
            v4 >= 0) )
      {
        v11 = (_QWORD *)(*(_QWORD *)a2 + 8 * (*((_QWORD *)a2 + 1))++);
        if ( v11 )
          *v11 = v13;
      }
      if ( v4 >= 0 )
      {
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    ++v6;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
