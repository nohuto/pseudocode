/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180031900
 * Callers:
 *     ??1?$unordered_set@JU?$hash@J@std@@U?$equal_to@J@2@V?$allocator@J@2@@std@@QEAA@XZ @ 0x18001F0F0 (--1-$unordered_set@JU-$hash@J@std@@U-$equal_to@J@2@V-$allocator@J@2@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__ @ 0x18025E280 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_errorSuccessHresults__.c)
 * Callees:
 *     <none>
 */

void std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::~_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>()
{
  _QWORD *v0; // rdx
  void *v1; // rcx
  _QWORD *v2; // rbx

  if ( (_QWORD)xmmword_18039F390 )
  {
    operator delete((void *)xmmword_18039F390);
    qword_18039F3A0 = 0LL;
    xmmword_18039F390 = 0LL;
  }
  v0 = *(_QWORD **)qword_18039F380;
  *(_QWORD *)qword_18039F380 = qword_18039F380;
  *(_QWORD *)(qword_18039F380 + 8) = qword_18039F380;
  qword_18039F388 = 0LL;
  v1 = (void *)qword_18039F380;
  if ( v0 != (_QWORD *)qword_18039F380 )
  {
    do
    {
      v2 = (_QWORD *)*v0;
      operator delete(v0);
      v1 = (void *)qword_18039F380;
      v0 = v2;
    }
    while ( v2 != (_QWORD *)qword_18039F380 );
  }
  operator delete(v1);
}
