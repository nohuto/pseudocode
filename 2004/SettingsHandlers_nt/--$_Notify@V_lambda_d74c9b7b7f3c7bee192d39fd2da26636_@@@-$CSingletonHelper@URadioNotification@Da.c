/*
 * XREFs of ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x180166464
 * Callers:
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180164EA0 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x180165250 (-OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@P.c)
 *     ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x180165300 (-OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801653B0 (-OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_.c)
 *     ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x180165470 (-OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180014BDC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C80 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
        __int64 a1,
        _OWORD **a2)
{
  _OWORD **v2; // r12
  __int64 v3; // r13
  PSRWLOCK v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  _QWORD *i; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rbx
  _OWORD *v11; // rax
  const char *v12; // r9
  _QWORD *v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int128 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // r15
  int v18; // eax
  RTL_SRWLOCK *v19; // rax
  _QWORD *v20; // [rsp+38h] [rbp-90h]
  PSRWLOCK v21; // [rsp+40h] [rbp-88h] BYREF
  PSRWLOCK v22; // [rsp+48h] [rbp-80h]
  __int64 v23; // [rsp+50h] [rbp-78h]
  __int64 v24; // [rsp+58h] [rbp-70h]
  unsigned __int64 v25; // [rsp+60h] [rbp-68h]
  _OWORD v26[5]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v22 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  v25 = 0LL;
LABEL_2:
  v21 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
  for ( i = *(_QWORD **)(v3 + 24); i != (_QWORD *)(v3 + 24); i = (_QWORD *)*i )
  {
    v8 = (RTL_SRWLOCK *)(i - 1);
    v9 = 0LL;
    if ( !v5 )
    {
LABEL_7:
      v20 = i - 1;
      v10 = v8 + 3;
      AcquireSRWLockShared(v10);
      SRWLock = v10;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v21,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      if ( v3 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
      try
      {
        v11 = *v2;
        v26[0] = **v2;
        v26[1] = v11[1];
        v13 = v20;
        (*(void (__fastcall **)(_QWORD *, _OWORD *))(*v20 + 8LL))(v20, v26);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5C7,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          v12);
        v3 = a1;
        v2 = a2;
        v6 = v25;
        v5 = v23;
        v4 = v22;
        v13 = v20;
      }
      if ( v5 == v6 )
      {
        v14 = v5 + 1;
        if ( v5 + 1 > 0xFFFFFFFE )
          goto LABEL_29;
        if ( v14 > v6 )
        {
          v15 = v6 * (unsigned __int128)2uLL;
          v16 = 2 * v6;
          if ( !is_mul_ok(v6, 2uLL) )
          {
            v16 = -1LL;
            DWORD2(v15) = -2147024362;
          }
          if ( SDWORD2(v15) < 0 )
            goto LABEL_29;
          v17 = v6 + 4096;
          if ( v16 - v6 <= 0x1000 )
            v17 = v16;
          if ( v14 > v17 )
            v17 = v5 + 1;
          if ( v17 > 0xFFFFFFFE )
            v17 = 4294967294LL;
          SRWLock = 0LL;
          if ( !is_mul_ok(v17, 8uLL) )
          {
            v18 = -2147024362;
            goto LABEL_28;
          }
          v18 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v17 * (unsigned __int128)8uLL) >> 64,
                  v4,
                  8 * v17,
                  (void **)&SRWLock);
          if ( v18 < 0 )
            goto LABEL_29;
          v6 = v17;
          v25 = v17;
          v4 = SRWLock;
          v22 = SRWLock;
LABEL_28:
          if ( v18 < 0 )
          {
LABEL_29:
            if ( v21 )
              ReleaseSRWLockShared(v21);
            goto LABEL_37;
          }
        }
      }
      v23 = ++v5;
      v19 = &v4[v5 - 1];
      if ( v19 )
        v19->Ptr = v13;
      if ( v21 )
        ReleaseSRWLockShared(v21);
      goto LABEL_2;
    }
    while ( v4[v9].Ptr != v8 )
    {
      if ( ++v9 >= v5 )
        goto LABEL_7;
    }
  }
  if ( v3 != -96 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
LABEL_37:
  if ( v4 )
    CoTaskMemFree(v4);
}
