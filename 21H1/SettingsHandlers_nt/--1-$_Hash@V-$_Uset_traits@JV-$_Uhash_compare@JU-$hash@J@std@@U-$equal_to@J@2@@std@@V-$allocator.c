/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x18002D670
 * Callers:
 *     ??1?$unordered_set@JU?$hash@J@std@@U?$equal_to@J@2@V?$allocator@J@2@@std@@QEAA@XZ @ 0x18001B434 (--1-$unordered_set@JU-$hash@J@std@@U-$equal_to@J@2@V-$allocator@J@2@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorSuccessHresults__ @ 0x180259F30 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_errorSuccessHresults__.c)
 * Callees:
 *     <none>
 */

void std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::~_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>()
{
  _QWORD *v0; // rdx
  void *v1; // rcx
  _QWORD *v2; // rbx

  if ( (_QWORD)xmmword_180399190 )
  {
    operator delete((void *)xmmword_180399190);
    qword_1803991A0 = 0LL;
    xmmword_180399190 = 0LL;
  }
  v0 = *(_QWORD **)qword_180399180;
  *(_QWORD *)qword_180399180 = qword_180399180;
  *(_QWORD *)(qword_180399180 + 8) = qword_180399180;
  qword_180399188 = 0LL;
  v1 = (void *)qword_180399180;
  if ( v0 != (_QWORD *)qword_180399180 )
  {
    do
    {
      v2 = (_QWORD *)*v0;
      operator delete(v0);
      v1 = (void *)qword_180399180;
      v0 = v2;
    }
    while ( v2 != (_QWORD *)qword_180399180 );
  }
  operator delete(v1);
}
