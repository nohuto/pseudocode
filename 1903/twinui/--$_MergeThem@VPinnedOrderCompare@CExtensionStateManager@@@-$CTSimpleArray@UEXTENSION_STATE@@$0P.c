/*
 * XREFs of ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x180424DA8
 * Callers:
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x180424988 (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeThem<CExtensionStateManager::PinnedOrderCompare>(
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *this,
        const CExtensionStateManager::PinnedOrderCompare *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 tcompare)
{
  EXTENSION_STATE *v5; // rbp
  unsigned __int64 v6; // rdi
  size_t v7; // rbx
  EXTENSION_STATE *v8; // rsi
  unsigned __int64 v9; // r12
  __int64 v10; // r13
  char v11; // di
  __int64 v12; // r14
  unsigned int dwPinnedOrder; // ecx
  EXTENSION_STATE *v14; // rdx
  unsigned int v15; // eax
  int v16; // ecx
  __int64 v17; // rbx
  EXTENSION_STATE *v18; // r9
  unsigned __int64 v19; // [rsp+60h] [rbp+8h]
  __int64 v20; // [rsp+68h] [rbp+10h]

  v5 = &this->_parray[cElems];
  v6 = tcompare >> 1;
  v7 = tcompare >> 1;
  v19 = tcompare >> 1;
  memcpy_0(this->_parrayT, v5, v7 * 528);
  v20 = 0LL;
  v8 = &v5[v7];
  v9 = v6;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  do
  {
    dwPinnedOrder = v8->dwPinnedOrder;
    v14 = &this->_parrayT[v12];
    v15 = v14->dwPinnedOrder;
    if ( dwPinnedOrder == v15 )
      v16 = 0;
    else
      v16 = dwPinnedOrder < v15 ? 1 : -1;
    v17 = v10 + 1;
    v18 = &v5[v10++];
    if ( v16 <= 0 )
    {
      memmove_0(v18, v14, 0x210uLL);
      ++v12;
      if ( ++v20 == v19 )
        v11 = 1;
    }
    else
    {
      memmove_0(v18, v8, 0x210uLL);
      ++v9;
      ++v8;
      if ( v9 == tcompare )
      {
        memcpy_0(&v5[v17], &this->_parrayT[v12], 528 * (tcompare - v17));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
}
