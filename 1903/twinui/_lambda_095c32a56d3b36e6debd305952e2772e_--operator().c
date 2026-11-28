/*
 * XREFs of _lambda_095c32a56d3b36e6debd305952e2772e_::operator() @ 0x1802C2468
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802C31C0 (Windows--Internal--COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e___ea_1802C31C0.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802BFC40 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802C0404 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C0ED0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 */

__int64 __fastcall lambda_095c32a56d3b36e6debd305952e2772e_::operator()(
        Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> *result,
        __int64 a2,
        const _GUID *a3)
{
  void *v5; // rbx
  HRESULT v6; // edi
  unsigned int v7; // edx
  void *v8; // rcx
  const wchar_t *StringRawBuffer; // r8
  unsigned __int64 v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned __int64 v14; // [rsp+20h] [rbp-18h]
  Windows::ApplicationModel::Background::BackgroundAccessStatus state; // [rsp+50h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddOperation_Start, a3);
  v5 = operator new(0x20uLL, &std::nothrow);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 0;
    *(_QWORD *)v5 = CAddToLockScreenOperation::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)&result->m_allowDismiss + 8LL), 0LL);
    v10 = -1LL;
    *((_QWORD *)v5 + 2) = result->m_asyncInfoWeak;
    do
      ++v10;
    while ( StringRawBuffer[v10] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, StringRawBuffer, v10, v14, (wchar_t **)v5 + 3);
    if ( v6 >= 0 )
    {
      v6 = CAddToLockScreenOperation::AddToLockScreen((CAddToLockScreenOperation *)v5, &state);
      if ( v6 >= 0 )
        *(_DWORD *)(a2 + 16) = state;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v5, 1);
  }
  else
  {
    v6 = -2147024882;
  }
  v11 = Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a2, v6);
  v12 = v11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddOperation_Stop, (const _GUID *)v11);
  return v12;
}
