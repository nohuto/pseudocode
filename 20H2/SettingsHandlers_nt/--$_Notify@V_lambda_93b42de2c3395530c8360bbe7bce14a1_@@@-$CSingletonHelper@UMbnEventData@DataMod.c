/*
 * XREFs of ??$_Notify@V_lambda_93b42de2c3395530c8360bbe7bce14a1_@@@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_93b42de2c3395530c8360bbe7bce14a1_@@@Z @ 0x1800AE144
 * Callers:
 *     ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800AE08C (-_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180014BEC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C90 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::_Notify<_lambda_93b42de2c3395530c8360bbe7bce14a1_>(
        RTL_SRWLOCK *a1,
        __int128 **a2)
{
  __int128 **v2; // r13
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  __int128 *v10; // rax
  const char *v11; // r9
  __int64 *v12; // r15
  unsigned __int64 v13; // rcx
  unsigned __int128 v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  int v17; // eax
  RTL_SRWLOCK *v18; // rax
  __int64 *v19; // [rsp+38h] [rbp-80h]
  PSRWLOCK v20; // [rsp+40h] [rbp-78h] BYREF
  __int128 v21; // [rsp+50h] [rbp-68h] BYREF
  __int64 v22; // [rsp+60h] [rbp-58h]
  int v23; // [rsp+68h] [rbp-50h]
  PSRWLOCK v24; // [rsp+70h] [rbp-48h]
  __int64 v25; // [rsp+78h] [rbp-40h]
  __int64 v26; // [rsp+80h] [rbp-38h]
  unsigned __int64 v27; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+C0h] [rbp+8h] BYREF
  __int128 **v30; // [rsp+C8h] [rbp+10h]

  v30 = a2;
  SRWLock = a1;
  v2 = a2;
  v3 = 0LL;
  v24 = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v5 = 0LL;
  v27 = 0LL;
  while ( 1 )
  {
    v20 = 0LL;
    EnterCriticalSection(&stru_180398C60);
    for ( i = (__int64 *)qword_180398C18; ; i = (__int64 *)*i )
    {
      if ( i == &qword_180398C18 )
      {
        LeaveCriticalSection(&stru_180398C60);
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
    v19 = i - 1;
    v9 = v7 + 3;
    AcquireSRWLockShared(v9);
    SRWLock = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v20,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_180398C60);
    try
    {
      v10 = *v2;
      v21 = **v2;
      v22 = *((_QWORD *)v10 + 2);
      v23 = *((_DWORD *)v10 + 6);
      v12 = v19;
      (*(void (__fastcall **)(__int64 *, __int128 *))(*v19 + 8))(v19, &v21);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v11);
      v2 = v30;
      v5 = v27;
      v4 = v25;
      v3 = v24;
      v12 = v19;
    }
    if ( v4 == v5 )
    {
      v13 = v4 + 1;
      if ( v4 + 1 > 0xFFFFFFFE )
        break;
      if ( v13 > v5 )
      {
        v14 = v5 * (unsigned __int128)2uLL;
        v15 = 2 * v5;
        if ( !is_mul_ok(v5, 2uLL) )
        {
          v15 = -1LL;
          DWORD2(v14) = -2147024362;
        }
        if ( SDWORD2(v14) < 0 )
          break;
        v16 = v5 + 4096;
        if ( v15 - v5 <= 0x1000 )
          v16 = v15;
        if ( v13 > v16 )
          v16 = v4 + 1;
        if ( v16 > 0xFFFFFFFE )
          v16 = 4294967294LL;
        SRWLock = 0LL;
        if ( is_mul_ok(v16, 8uLL) )
        {
          v17 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v16 * (unsigned __int128)8uLL) >> 64,
                  v3,
                  8 * v16,
                  (void **)&SRWLock);
          if ( v17 < 0 )
            break;
          v5 = v16;
          v27 = v16;
          v3 = SRWLock;
          v24 = SRWLock;
        }
        else
        {
          v17 = -2147024362;
        }
        if ( v17 < 0 )
          break;
      }
    }
    v25 = ++v4;
    v18 = &v3[v4 - 1];
    if ( v18 )
      v18->Ptr = v12;
    if ( v20 )
      ReleaseSRWLockShared(v20);
  }
  if ( v20 )
    ReleaseSRWLockShared(v20);
LABEL_35:
  if ( v3 )
    CoTaskMemFree(v3);
}
