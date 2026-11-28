/*
 * XREFs of _lambda_4409765e03769e21b498f9ed2fa703cf_::__lambda_4409765e03769e21b498f9ed2fa703cf_ @ 0x18017DC18
 * Callers:
 *     __lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator()_::_1_::dtor$2 @ 0x18017ECA6 (__lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator()_--_1_--dtor$2.c)
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x18037499E (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_4409765e03769e21b498f9ed2fa703cf_::__lambda_4409765e03769e21b498f9ed2fa703cf_(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
