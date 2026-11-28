/*
 * XREFs of ?ResultFromCaughtExceptionBase@Diagnostics@Microsoft@@YAJXZ @ 0x18007D1F0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ResultFromCaughtExceptionBase(Microsoft::Diagnostics *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rbp
  const char *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rdx
  const char *v6; // [rsp+20h] [rbp-28h]
  _QWORD v7[5]; // [rsp+0h] [rbp-48h] BYREF
  Concurrency::invalid_operation *v8; // [rsp+28h] [rbp-20h] BYREF
  const winrt::hresult_error *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v7[4] = -2LL;
  try
  {
    throw;
  }
  catch ( Concurrency::task_canceled )
  {
    *(_DWORD *)(v1 + 80) = wil::details::in1diag3::Return_Win32(
                             retaddr,
                             40LL,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
                             (const char *)0x4C7);
    return;
  }
  catch ( Concurrency::invalid_operation *v8 )
  {
    v5 = v7;
    v2 = v5;
    v3 = (const char *)(*(__int64 (**)(void))(*(_QWORD *)v5[5] + 8LL))();
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      (wil::details::in1diag3 *)v2[9],
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
      v3,
      v6);
    Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_2();
    __eh34_caught_type(0, &Concurrency::invalid_operation `RTTI Type Descriptor');
  }
  catch ( std::exception )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
      (const char *)0x80004005LL);
    return;
  }
  catch ( const winrt::hresult_error *v9 )
  {
    *(_DWORD *)(v4 + 80) = *winrt::hresult_error::to_abi((__int64)v9, &v11);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
