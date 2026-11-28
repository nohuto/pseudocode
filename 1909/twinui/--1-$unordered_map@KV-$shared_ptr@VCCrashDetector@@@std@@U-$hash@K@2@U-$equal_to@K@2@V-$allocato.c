/*
 * XREFs of ??1?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18019EF78
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$8 @ 0x18019EE9A (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$8.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$6 @ 0x18019EEA6 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801A2E8C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>>::~unordered_map<unsigned long,std::shared_ptr<CCrashDetector>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(a1);
  operator delete(*(void **)a1);
}
