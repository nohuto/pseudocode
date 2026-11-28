/*
 * XREFs of ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x1800A9178
 * Callers:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800CEF24 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservableItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall CTCoAllocPolicy::_CoTaskMemSize(void *pv)
{
  unsigned __int64 v2; // rbx
  IMalloc *pMalloc; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( CoGetMalloc(1u, &pMalloc) >= 0 )
  {
    v2 = pMalloc->GetSize(pMalloc, pv);
    pMalloc->Release(pMalloc);
  }
  return v2;
}
