/*
 * XREFs of ??$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@Z @ 0x1800AB04C
 * Callers:
 *     ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A9E20 (-OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A9E70 (-OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AA060 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z @ 0x1800AA2F0 (-OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180014BDC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C80 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_>(
        RTL_SRWLOCK *a1,
        _OWORD **a2)
{
  _OWORD **v2; // r13
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // r15
  const char *v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int128 v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // rbx
  int v19; // eax
  RTL_SRWLOCK *v20; // rax
  __int64 *v21; // [rsp+30h] [rbp-2B8h]
  PSRWLOCK v22; // [rsp+38h] [rbp-2B0h] BYREF
  PSRWLOCK v23; // [rsp+40h] [rbp-2A8h]
  __int64 v24; // [rsp+48h] [rbp-2A0h]
  __int64 v25; // [rsp+50h] [rbp-298h]
  unsigned __int64 v26; // [rsp+58h] [rbp-290h]
  __int64 v27; // [rsp+60h] [rbp-288h]
  _BYTE v28[592]; // [rsp+70h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+2F0h] [rbp+8h] BYREF
  _OWORD **v31; // [rsp+2F8h] [rbp+10h]

  v31 = a2;
  SRWLock = a1;
  v27 = -2LL;
  v2 = a2;
  v3 = 0LL;
  v23 = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v5 = 0LL;
  v26 = 0LL;
  while ( 1 )
  {
    v22 = 0LL;
    EnterCriticalSection(&stru_180393920);
    for ( i = (__int64 *)qword_1803938D8; ; i = (__int64 *)*i )
    {
      if ( i == &qword_1803938D8 )
      {
        LeaveCriticalSection(&stru_180393920);
        goto LABEL_37;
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
    v21 = i - 1;
    v9 = v7 + 3;
    AcquireSRWLockShared(v9);
    SRWLock = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v22,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_180393920);
    v10 = *v2;
    v11 = v28;
    v12 = 4LL;
    do
    {
      *v11 = *v10;
      v11[1] = v10[1];
      v11[2] = v10[2];
      v11[3] = v10[3];
      v11[4] = v10[4];
      v11[5] = v10[5];
      v11[6] = v10[6];
      v11 += 8;
      *(v11 - 1) = v10[7];
      v10 += 8;
      --v12;
    }
    while ( v12 );
    try
    {
      *v11 = *v10;
      v11[1] = v10[1];
      v11[2] = v10[2];
      v11[3] = v10[3];
      v11[4] = v10[4];
      v13 = v21;
      (*(void (__fastcall **)(__int64 *, _BYTE *))(*v21 + 8))(v21, v28);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v14);
      v2 = v31;
      v5 = v26;
      v4 = v24;
      v3 = v23;
      v13 = v21;
    }
    if ( v4 == v5 )
    {
      v15 = v4 + 1;
      if ( v4 + 1 > 0xFFFFFFFE )
        break;
      if ( v15 > v5 )
      {
        v16 = v5 * (unsigned __int128)2uLL;
        v17 = 2 * v5;
        if ( !is_mul_ok(v5, 2uLL) )
        {
          v17 = -1LL;
          DWORD2(v16) = -2147024362;
        }
        if ( SDWORD2(v16) < 0 )
          break;
        v18 = v5 + 4096;
        if ( v17 - v5 <= 0x1000 )
          v18 = v17;
        if ( v15 > v18 )
          v18 = v4 + 1;
        if ( v18 > 0xFFFFFFFE )
          v18 = 4294967294LL;
        SRWLock = 0LL;
        if ( is_mul_ok(v18, 8uLL) )
        {
          v19 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v18 * (unsigned __int128)8uLL) >> 64,
                  v3,
                  8 * v18,
                  (void **)&SRWLock);
          if ( v19 < 0 )
            break;
          v5 = v18;
          v26 = v18;
          v3 = SRWLock;
          v23 = SRWLock;
        }
        else
        {
          v19 = -2147024362;
        }
        if ( v19 < 0 )
          break;
      }
    }
    v24 = ++v4;
    v20 = &v3[v4 - 1];
    if ( v20 )
      v20->Ptr = v13;
    if ( v22 )
      ReleaseSRWLockShared(v22);
  }
  if ( v22 )
    ReleaseSRWLockShared(v22);
LABEL_37:
  if ( v3 )
    CoTaskMemFree(v3);
}
