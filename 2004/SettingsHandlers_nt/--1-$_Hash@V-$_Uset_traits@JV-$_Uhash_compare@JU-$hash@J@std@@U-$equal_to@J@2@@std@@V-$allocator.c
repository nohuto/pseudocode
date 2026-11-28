/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180032D10
 * Callers:
 *     ??1?$unordered_set@JU?$hash@J@std@@U?$equal_to@J@2@V?$allocator@J@2@@std@@QEAA@XZ @ 0x180020004 (--1-$unordered_set@JU-$hash@J@std@@U-$equal_to@J@2@V-$allocator@J@2@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__ @ 0x18025BA60 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_errorSuccessHresults__.c)
 * Callees:
 *     <none>
 */

void std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::~_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>()
{
  _QWORD *v0; // rdx
  void *v1; // rcx
  _QWORD *v2; // rbx

  if ( (_QWORD)xmmword_18039A290 )
  {
    operator delete((void *)xmmword_18039A290);
    qword_18039A2A0 = 0LL;
    xmmword_18039A290 = 0LL;
  }
  v0 = *(_QWORD **)qword_18039A280;
  *(_QWORD *)qword_18039A280 = qword_18039A280;
  *(_QWORD *)(qword_18039A280 + 8) = qword_18039A280;
  qword_18039A288 = 0LL;
  v1 = (void *)qword_18039A280;
  if ( v0 != (_QWORD *)qword_18039A280 )
  {
    do
    {
      v2 = (_QWORD *)*v0;
      operator delete(v0);
      v1 = (void *)qword_18039A280;
      v0 = v2;
    }
    while ( v2 != (_QWORD *)qword_18039A280 );
  }
  operator delete(v1);
}
