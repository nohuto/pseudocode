/*
 * XREFs of ??1_lambda_9e97c7f183c14d5d1fd709d10b418904_@@QEAA@XZ @ 0x1800F6750
 * Callers:
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$1 @ 0x18024A759 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_9e97c7f183c14d5d1fd709d10b418904_::~_lambda_9e97c7f183c14d5d1fd709d10b418904_(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
}
