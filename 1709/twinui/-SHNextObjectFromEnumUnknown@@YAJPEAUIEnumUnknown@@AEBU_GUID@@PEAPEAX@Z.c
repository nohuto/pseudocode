/*
 * XREFs of ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18034FFFC
 * Callers:
 *     ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180351470 (-_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180351828 (-_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SHNextObjectFromEnumUnknown(IEnumUnknown *peu, const _GUID *ppv, void **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF
  const _GUID *celtFetched; // [rsp+48h] [rbp+10h] OVERLAPPED BYREF

  celtFetched = ppv;
  *a3 = 0LL;
  v4 = peu->Next(peu, 1u, &punk, (unsigned int *)&celtFetched);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v4 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v5 = punk->QueryInterface(punk, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
      punk->Release(punk);
    }
  }
  return v5;
}
