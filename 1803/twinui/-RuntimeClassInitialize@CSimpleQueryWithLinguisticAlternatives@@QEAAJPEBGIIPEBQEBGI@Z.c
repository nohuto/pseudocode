/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x1802F4D7C
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1802F4A84 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        CSimpleQueryWithLinguisticAlternatives *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        const unsigned __int16 *const *a5,
        unsigned int a6)
{
  _QWORD *v6; // rsi
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // r9
  unsigned int v13; // ebp
  const unsigned __int16 *const *v14; // r13
  unsigned __int64 v15; // r9
  const unsigned __int16 *v16; // r8
  void *v17; // r14
  _QWORD *v18; // r8
  __int64 v20; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v22; // [rsp+78h] [rbp+10h]

  v22 = a2;
  v6 = (_QWORD *)((char *)this + 80);
  v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (char *)this + 80,
          a6);
  v13 = 0;
  if ( v11 >= 0 )
  {
    v14 = a5;
    do
    {
      if ( v13 >= a6 )
        break;
      v15 = -1LL;
      v16 = v14[v13];
      do
        ++v15;
      while ( v16[v15] );
      v11 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v10, v16, v15, v20, (unsigned __int16 **)&pv);
      if ( v11 >= 0 )
      {
        v10 = v6[1];
        v11 = 0;
        v17 = pv;
        if ( v10 != v6[3]
          || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      v6,
                      v10 + 1),
              v11 >= 0) )
        {
          v18 = (_QWORD *)(*v6 + 8 * v6[1]++);
          if ( v18 )
            *v18 = v17;
        }
        if ( v11 < 0 )
          CoTaskMemFree(v17);
      }
      ++v13;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)this + 6,
              (__int64)v22,
              0xFFFFFFFFFFFFFFFFuLL,
              v12);
      if ( v11 >= 0 )
      {
        *((_DWORD *)this + 18) = a3;
        *((_DWORD *)this + 19) = a4;
      }
    }
  }
  return (unsigned int)v11;
}
