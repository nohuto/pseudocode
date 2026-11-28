/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_054f7a23a481155fddaa4f79fd450227_@@@details@wil@@QEAA@XZ @ 0x18026E17C
 * Callers:
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$2 @ 0x18026F0F3 (_CItemCollectionSink--GetCountOnBackgroundThread_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall wil::details::ScopeExitFn<_lambda_054f7a23a481155fddaa4f79fd450227_>::~ScopeExitFn<_lambda_054f7a23a481155fddaa4f79fd450227_>(
        __int64 **a1)
{
  __int64 *result; // rax
  __int64 v2; // r8

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    result = *a1;
    v2 = **a1;
    if ( v2 )
      return (__int64 *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(**a1, *a1[1]);
  }
  return result;
}
