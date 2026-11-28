/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x1800D20AC
 * Callers:
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800D1C78 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 *     __lambda_0c21c4d63fed7423a3052121ba639055_::operator()_::_1_::dtor$2 @ 0x18024C22B (__lambda_0c21c4d63fed7423a3052121ba639055_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::pair<std::wstring,CbsLanguageFeature>::~pair<std::wstring,CbsLanguageFeature>(__int64 a1)
{
  __int64 v2; // rcx

  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    operator delete(*(void **)(a1 + 40));
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_WORD *)(a1 + 40) = 0;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
}
