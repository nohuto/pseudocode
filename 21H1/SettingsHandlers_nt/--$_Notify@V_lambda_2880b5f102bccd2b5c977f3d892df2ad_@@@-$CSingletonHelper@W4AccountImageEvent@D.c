/*
 * XREFs of ??$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@Z @ 0x18017A938
 * Callers:
 *     ?_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180177BC0 (-_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Sto.c)
 *     ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x180177DC0 (-_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile___Windows::Storage::IStorageFile_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____lambda_3437777eb2e70ccafaa79c33effb664d___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18017B5C0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18017B5C0.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180014BDC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C80 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
        RTL_SRWLOCK *a1,
        unsigned int **a2)
{
  unsigned int **v2; // r13
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  const char *v10; // r9
  __int64 *v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int128 v13; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // r15
  int v16; // eax
  RTL_SRWLOCK *v17; // rax
  __int64 *v18; // [rsp+38h] [rbp-60h]
  PSRWLOCK v19; // [rsp+40h] [rbp-58h] BYREF
  PSRWLOCK v20; // [rsp+48h] [rbp-50h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+58h] [rbp-40h]
  unsigned __int64 v23; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int **v26; // [rsp+A8h] [rbp+10h]

  v26 = a2;
  SRWLock = a1;
  v2 = a2;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  while ( 1 )
  {
    v19 = 0LL;
    EnterCriticalSection(&stru_180395430);
    for ( i = (__int64 *)qword_1803953E8; ; i = (__int64 *)*i )
    {
      if ( i == &qword_1803953E8 )
      {
        LeaveCriticalSection(&stru_180395430);
        goto LABEL_35;
      }
      v7 = (RTL_SRWLOCK *)(i - 1);
      v8 = 0LL;
      if ( !v4 )
        break;
      while ( v3[v8].Ptr != v7 )
      {
        if ( ++v8 >= v4 )
          goto LABEL_7;
      }
    }
LABEL_7:
    v18 = i - 1;
    v9 = v7 + 3;
    AcquireSRWLockShared(v9);
    SRWLock = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v19,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_180395430);
    try
    {
      v11 = v18;
      (*(void (__fastcall **)(__int64 *, _QWORD))(*v18 + 8))(v18, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v10);
      v2 = v26;
      v5 = v23;
      v4 = v21;
      v3 = v20;
      v11 = v18;
    }
    if ( v4 == v5 )
    {
      v12 = v4 + 1;
      if ( v4 + 1 > 0xFFFFFFFE )
        break;
      if ( v12 > v5 )
      {
        v13 = v5 * (unsigned __int128)2uLL;
        v14 = 2 * v5;
        if ( !is_mul_ok(v5, 2uLL) )
        {
          v14 = -1LL;
          DWORD2(v13) = -2147024362;
        }
        if ( SDWORD2(v13) < 0 )
          break;
        v15 = v5 + 4096;
        if ( v14 - v5 <= 0x1000 )
          v15 = v14;
        if ( v12 > v15 )
          v15 = v4 + 1;
        if ( v15 > 0xFFFFFFFE )
          v15 = 4294967294LL;
        SRWLock = 0LL;
        if ( is_mul_ok(v15, 8uLL) )
        {
          v16 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v15 * (unsigned __int128)8uLL) >> 64,
                  v3,
                  8 * v15,
                  (void **)&SRWLock);
          if ( v16 < 0 )
            break;
          v5 = v15;
          v23 = v15;
          v3 = SRWLock;
          v20 = SRWLock;
        }
        else
        {
          v16 = -2147024362;
        }
        if ( v16 < 0 )
          break;
      }
    }
    v21 = ++v4;
    v17 = &v3[v4 - 1];
    if ( v17 )
      v17->Ptr = v11;
    if ( v19 )
      ReleaseSRWLockShared(v19);
  }
  if ( v19 )
    ReleaseSRWLockShared(v19);
LABEL_35:
  if ( v3 )
    CoTaskMemFree(v3);
}
