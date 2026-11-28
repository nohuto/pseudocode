/*
 * XREFs of ?ResultFromCaughtExceptionBase@Diagnostics@Microsoft@@YAJXZ @ 0x1800794D0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ResultFromCaughtExceptionBase(Microsoft::Diagnostics *this)
{
  _QWORD *v1; // rbp
  const char *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rdx
  const char *v5; // [rsp+20h] [rbp-28h]
  _QWORD v6[5]; // [rsp+0h] [rbp-48h] BYREF
  Concurrency::invalid_operation *v7; // [rsp+28h] [rbp-20h] BYREF
  const winrt::hresult_error *v8; // [rsp+30h] [rbp-18h] BYREF

  v6[4] = -2LL;
  try
  {
    throw;
  }
  catch ( Concurrency::task_canceled )
  {
    return;
  }
  catch ( Concurrency::invalid_operation *v7 )
  {
    v4 = v6;
    v1 = v4;
    v2 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1[5] + 8LL))(v1[5]);
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      (wil::details::in1diag3 *)v1[9],
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
      v2,
      v5);
    Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_2();
    __eh34_caught_type(0, &Concurrency::invalid_operation `RTTI Type Descriptor');
  }
  catch ( std::exception )
  {
    return;
  }
  catch ( const winrt::hresult_error *v8 )
  {
    *(_DWORD *)(v3 + 80) = winrt::hresult_error::to_abi(v8);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
