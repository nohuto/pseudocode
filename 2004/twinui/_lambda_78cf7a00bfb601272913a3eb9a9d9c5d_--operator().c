/*
 * XREFs of _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x18029042C
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x180291200 (Windows--Internal--COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d___ea_180291200.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004612C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x18028DB10 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x18028E2B4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18028ED90 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 */

__int64 __fastcall lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()(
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
  __int64 v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddOperation_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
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
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddOperation_Stop, v11);
  return v12;
}
