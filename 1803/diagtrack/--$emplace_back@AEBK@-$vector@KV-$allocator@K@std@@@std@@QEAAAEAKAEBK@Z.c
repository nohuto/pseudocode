/*
 * XREFs of ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEBK@Z @ 0x1801D5048
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800BF6E0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D62D0 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsing.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x180135BF8 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 */

__int64 __fastcall std::vector<unsigned long>::emplace_back<unsigned long const &>(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  char *v11; // rax
  __int64 v12; // r15
  char *v14; // [rsp+70h] [rbp+18h]

  v4 = *(_DWORD **)(a1 + 16);
  v5 = *(_DWORD **)(a1 + 8);
  if ( v4 == v5 )
  {
    v7 = ((__int64)v5 - *(_QWORD *)a1) >> 2;
    if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = ((__int64)v4 - *(_QWORD *)a1) >> 2;
    v9 = v8 >> 1;
    if ( v8 <= 0x3FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10, 4uLL);
    v12 = (__int64)v11;
    v14 = v11;
    try
    {
      *(_DWORD *)&v11[4 * v7] = *a2;
      memmove(v11, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v10, 4uLL);
      throw;
    }
    std::vector<enum _TDH_IN_TYPE>::_Change_array(a1, v12, v7 + 1, v10);
    v6 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    *v5 = *a2;
    *(_QWORD *)(a1 + 8) += 4LL;
    v6 = *(_QWORD *)(a1 + 8);
  }
  return v6 - 4;
}
