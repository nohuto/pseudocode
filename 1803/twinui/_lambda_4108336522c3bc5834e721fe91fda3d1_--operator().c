/*
 * XREFs of _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802345C4
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_4108336522c3bc5834e721fe91fda3d1____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x1802355C0 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_4108336522c3bc5.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x180234880 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802360E8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 */

__int64 __fastcall lambda_4108336522c3bc5834e721fe91fda3d1_::operator()(_QWORD *a1, Windows::Internal::CResultBase *a2)
{
  void *v4; // rbx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  const unsigned __int16 *StringRawBuffer; // r8
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 0;
    *(_QWORD *)v4 = &CAddToLockScreenOperation::`vftable';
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
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 8LL), 0LL);
    v9 = -1LL;
    *((_QWORD *)v4 + 2) = *a1;
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, StringRawBuffer, v9, v11, (unsigned __int16 **)v4 + 3);
    if ( v5 >= 0 )
    {
      v5 = CAddToLockScreenOperation::SetAsAlarm(
             (CAddToLockScreenOperation *)v4,
             (enum Windows::ApplicationModel::Background::AlarmAccessStatus *)&v12);
      if ( v5 >= 0 )
        *((_DWORD *)a2 + 4) = v12;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v4, 1u);
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v5);
}
