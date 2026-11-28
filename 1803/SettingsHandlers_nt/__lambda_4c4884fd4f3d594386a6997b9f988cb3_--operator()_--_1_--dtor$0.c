/*
 * XREFs of __lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor$0 @ 0x180017AB7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180017E58 (--1-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$allocator.c)
 */

__int64 __fastcall _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::~_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
