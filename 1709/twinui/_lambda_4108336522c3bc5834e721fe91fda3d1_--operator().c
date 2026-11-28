/*
 * XREFs of _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802CD128
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_4108336522c3bc5834e721fe91fda3d1____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x1802CDE30 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_4108336522c3bc5.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802CD2F0 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802CE948 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 */

HRESULT __fastcall lambda_4108336522c3bc5834e721fe91fda3d1_::operator()(
        Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0> *result,
        __int64 a2)
{
  void *v4; // rbx
  HRESULT v5; // edi
  unsigned int v6; // edx
  void *v7; // rcx
  const wchar_t *StringRawBuffer; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v11; // [rsp+20h] [rbp-28h]
  Windows::ApplicationModel::Background::AlarmAccessStatus state; // [rsp+60h] [rbp+18h] BYREF

  v4 = operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 0;
    *(_QWORD *)v4 = CAddToLockScreenOperation::`vftable';
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)&result->_fAllowDismiss + 8LL), 0LL);
    v9 = -1LL;
    *((_QWORD *)v4 + 2) = result->_wpAsyncInfo;
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, StringRawBuffer, v9, v11, (wchar_t **)v4 + 3);
    if ( v5 >= 0 )
    {
      v5 = CAddToLockScreenOperation::SetAsAlarm((CAddToLockScreenOperation *)v4, &state);
      if ( v5 >= 0 )
        *(_DWORD *)(a2 + 16) = state;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v4, 1u);
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a2, v5);
}
