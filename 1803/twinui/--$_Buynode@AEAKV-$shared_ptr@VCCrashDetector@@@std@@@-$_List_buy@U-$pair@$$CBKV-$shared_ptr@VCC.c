/*
 * XREFs of ??$_Buynode@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@1@PEAU21@0AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18012E150
 * Callers:
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18012E520 (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18024765C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@st.c)
 */

__int64 __fastcall std::_List_buy<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Buynode<unsigned long &,std::shared_ptr<CCrashDetector>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5)
{
  __int64 result; // rax
  __int64 *v7; // rdx
  __int64 v8; // rcx

  result = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>::_Buynode0(a1);
  try
  {
    *(_DWORD *)(result + 16) = *a4;
    v7 = (__int64 *)(result + 24);
    *(_QWORD *)(result + 24) = 0LL;
    *(_QWORD *)(result + 32) = 0LL;
    if ( (__int64 *)(result + 24) != a5 )
    {
      *(_QWORD *)(result + 32) = a5[1];
      a5[1] = 0LL;
      v8 = *v7;
      *v7 = *a5;
      *a5 = v8;
    }
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
