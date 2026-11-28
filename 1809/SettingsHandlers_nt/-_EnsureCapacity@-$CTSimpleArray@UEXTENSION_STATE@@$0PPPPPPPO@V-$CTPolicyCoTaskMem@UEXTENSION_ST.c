/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x18021950C
 * Callers:
 *     ??$_InsertAt@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x180212024 (--$_InsertAt@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18021B3BC (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180096668 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180097120 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
        _QWORD *a1,
        unsigned __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  void *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // r10
  void *v13; // r9
  unsigned __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  void *v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v3 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    result = 0LL;
    if ( a2 > a1[3] )
    {
      result = ULongLongMult(a1[3], 2uLL, (unsigned __int64 *)&v15);
      if ( (int)result >= 0 )
      {
        v8 = v15;
        if ( (char *)v15 - v7 > (char *)0x1000 )
          v8 = (void *)(v7 + 4096);
        v9 = (unsigned __int64)v8;
        if ( v6 > (unsigned __int64)v8 )
          v9 = v6;
        if ( v9 <= 0xFFFFFFFE )
        {
          v3 = (unsigned __int64)v8;
          if ( v6 > (unsigned __int64)v8 )
            v3 = v6;
        }
        v15 = 0LL;
        result = ULongLongMult(v3, 0x210uLL, &v14);
        if ( (int)result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(v11, v10, v12, v14, &v15);
          v13 = v15;
          if ( (int)result >= 0 )
          {
            a1[3] = v3;
            *a1 = v13;
          }
        }
      }
    }
  }
  return result;
}
