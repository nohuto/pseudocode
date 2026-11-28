/*
 * XREFs of _lambda_095c32a56d3b36e6debd305952e2772e_::operator() @ 0x1802C12D8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802C2030 (Windows--Internal--COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e___ea_1802C2030.c)
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802BEAB0 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802BF274 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802BFD40 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 */

__int64 __fastcall lambda_095c32a56d3b36e6debd305952e2772e_::operator()(
        _QWORD *a1,
        Windows::Internal::CResultBase *a2,
        __int64 a3)
{
  void *v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  void *v8; // rcx
  const unsigned __int16 *StringRawBuffer; // r8
  unsigned __int64 v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-18h]
  int v15; // [rsp+50h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&LockScreen_AddOperation_Start, a3);
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 0;
    *(_QWORD *)v5 = &CAddToLockScreenOperation::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 8LL), 0LL);
    v10 = -1LL;
    *((_QWORD *)v5 + 2) = *a1;
    do
      ++v10;
    while ( StringRawBuffer[v10] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, StringRawBuffer, v10, v14, (void **)v5 + 3);
    if ( v6 >= 0 )
    {
      v6 = CAddToLockScreenOperation::AddToLockScreen(
             (CAddToLockScreenOperation *)v5,
             (enum Windows::ApplicationModel::Background::BackgroundAccessStatus *)&v15);
      if ( v6 >= 0 )
        *((_DWORD *)a2 + 4) = v15;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((LPVOID *)v5, 1);
  }
  else
  {
    v6 = -2147024882;
  }
  v11 = Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v6);
  v12 = v11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&LockScreen_AddOperation_Stop, v11);
  return v12;
}
