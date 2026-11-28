/*
 * XREFs of _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x1802BF954
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x1802C08A0 (Windows--Internal--COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8___ea_1802C08A0.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802BFC40 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C13A8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 */

HRESULT __fastcall lambda_0e153ef6b42f99a28055a976238d06b8_::operator()(
        Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0> *result,
        __int64 a2)
{
  void *v4; // rbx
  HRESULT v5; // edi
  unsigned int v6; // edx
  void *v7; // rcx
  const wchar_t *StringRawBuffer; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v11; // [rsp+20h] [rbp-18h]
  Windows::ApplicationModel::Background::AlarmAccessStatus state; // [rsp+50h] [rbp+18h] BYREF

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
  if ( v4 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)&result->m_allowDismiss + 8LL), 0LL);
    v9 = -1LL;
    *((_QWORD *)v4 + 2) = result->m_asyncInfoWeak;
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
  else
  {
    v5 = -2147024882;
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a2, v5);
}
