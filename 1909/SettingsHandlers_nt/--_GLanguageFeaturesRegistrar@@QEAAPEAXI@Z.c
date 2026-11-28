/*
 * XREFs of ??_GLanguageFeaturesRegistrar@@QEAAPEAXI@Z @ 0x18005982C
 * Callers:
 *     ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ @ 0x18005943C (--1-$unique_ptr@VLanguageFeaturesRegistrar@@U-$default_delete@VLanguageFeaturesRegistrar@@@std@@.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x18005A398 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180132768 (-erase@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::`scalar deleting destructor'(
        LanguageFeaturesRegistrar *this)
{
  void **v2; // rbx
  char v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void **)((char *)this + 24);
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    (char *)this + 24,
    &v4,
    **((_QWORD **)this + 3));
  operator delete(*v2);
  if ( *(_QWORD *)this )
  {
    operator delete(*(void **)this);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
  operator delete(this);
  return this;
}
