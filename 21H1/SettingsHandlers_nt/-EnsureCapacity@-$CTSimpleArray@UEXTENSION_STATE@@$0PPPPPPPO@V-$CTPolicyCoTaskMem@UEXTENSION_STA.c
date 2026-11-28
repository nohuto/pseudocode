/*
 * XREFs of ?EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K@Z @ 0x1801D9BD4
 * Callers:
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1801D5814 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 *     ?InsertAt@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x1801D9390 (-InsertAt@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C80 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( is_mul_ok(v4, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v5 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v6 = v4 + 4096;
        if ( v5 - v4 <= 0x1000 )
          v6 = v5;
        if ( a2 > v6 )
          v6 = a2;
        if ( v6 > 0xFFFFFFFE )
          v6 = 4294967294LL;
        v7 = 0LL;
        if ( is_mul_ok(v6, 0x210uLL) )
        {
          result = CTCoAllocPolicy::Realloc(
                     (IMalloc *)&v7,
                     (v6 * (unsigned __int128)0x210uLL) >> 64,
                     *(void **)a1,
                     528 * v6,
                     &v7);
          if ( (int)result >= 0 )
          {
            *(_QWORD *)a1 = v7;
            *(_QWORD *)(a1 + 24) = v6;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
