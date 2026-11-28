/*
 * XREFs of ?_Incsize@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x1801A3240
 * Callers:
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x1801A0144 (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 *     ??$insert@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x1801A01C0 (--$insert@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_Hash@V-$_Umap_traits@KV-$share.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Incsize(
        std::list<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >> *this)
{
  unsigned __int64 Mysize; // rdx

  Mysize = this->_Mysize;
  if ( Mysize == 0x666666666666665LL )
    std::_Xlength_error("list<T> too long");
  this->_Mysize = Mysize + 1;
}
