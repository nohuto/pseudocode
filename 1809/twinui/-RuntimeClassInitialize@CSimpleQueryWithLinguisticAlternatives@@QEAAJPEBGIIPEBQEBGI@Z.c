/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x180355A94
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x180355758 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        CSimpleQueryWithLinguisticAlternatives *this,
        const unsigned __int16 *a2,
        void *a3,
        int a4,
        const unsigned __int16 *const *a5,
        unsigned int a6)
{
  _QWORD *v6; // rsi
  int v9; // r12d
  __int64 v10; // rdx
  int v11; // ebx
  unsigned int v12; // ebp
  const unsigned __int16 *const *v13; // r13
  unsigned __int64 v14; // r9
  const char *v15; // r8
  void *v16; // r8
  void *v17; // r14
  _QWORD *v18; // r8
  __int64 v20; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v22; // [rsp+78h] [rbp+10h]

  v22 = a2;
  v6 = (_QWORD *)((char *)this + 80);
  v9 = (int)a3;
  v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)this + 80,
          a6,
          a3);
  v12 = 0;
  if ( v11 >= 0 )
  {
    v13 = a5;
    do
    {
      if ( v12 >= a6 )
        break;
      v14 = -1LL;
      v15 = (const char *)v13[v12];
      do
        ++v14;
      while ( *(_WORD *)&v15[2 * v14] );
      v11 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v10, v15, v14, v20, (char **)&pv);
      if ( v11 >= 0 )
      {
        v10 = v6[1];
        v11 = 0;
        v17 = pv;
        if ( v10 != v6[3]
          || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)v6,
                      v10 + 1,
                      v16),
              v11 >= 0) )
        {
          v18 = (_QWORD *)(*v6 + 8 * v6[1]++);
          if ( v18 )
            *v18 = v17;
        }
        if ( v11 < 0 )
          CoTaskMemFree(v17);
      }
      ++v12;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 48,
              v22,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v11 >= 0 )
      {
        *((_DWORD *)this + 18) = v9;
        *((_DWORD *)this + 19) = a4;
      }
    }
  }
  return (unsigned int)v11;
}
