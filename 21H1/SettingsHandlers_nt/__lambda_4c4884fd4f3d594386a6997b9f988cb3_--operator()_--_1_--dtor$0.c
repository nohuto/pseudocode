/*
 * XREFs of __lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor$0 @ 0x18023B7ED
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_set@JU?$hash@J@std@@U?$equal_to@J@2@V?$allocator@J@2@@std@@QEAA@XZ @ 0x18001B434 (--1-$unordered_set@JU-$hash@J@std@@U-$equal_to@J@2@V-$allocator@J@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::unordered_set<long>::~unordered_set<long,std::hash<long>,std::equal_to<long>,std::allocator<long>>();
  }
  return result;
}
