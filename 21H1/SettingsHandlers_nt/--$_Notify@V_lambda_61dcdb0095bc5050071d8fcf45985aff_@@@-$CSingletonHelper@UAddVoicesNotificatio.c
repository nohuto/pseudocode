/*
 * XREFs of ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800D3194
 * Callers:
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x1800D170C (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 *     ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x1800D1794 (-NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_stri.c)
 *     ?NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800D185C (-NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_string@G.c)
 *     ?Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ @ 0x1800DDBA0 (-Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180014BDC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C80 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
        __int64 a1,
        void ***a2)
{
  __int64 v2; // r13
  PSRWLOCK v3; // r14
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r15
  _QWORD *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  void **v10; // rbx
  const char *v11; // r9
  _QWORD *v12; // r12
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edx
  unsigned __int64 v16; // rbx
  int v17; // eax
  RTL_SRWLOCK *v18; // rax
  _QWORD *v19; // [rsp+38h] [rbp-A0h]
  PSRWLOCK v20; // [rsp+40h] [rbp-98h] BYREF
  PSRWLOCK v21; // [rsp+48h] [rbp-90h]
  __int64 v22; // [rsp+50h] [rbp-88h]
  __int64 v23; // [rsp+58h] [rbp-80h]
  unsigned __int64 v24; // [rsp+60h] [rbp-78h]
  int v25; // [rsp+68h] [rbp-70h] BYREF
  void *v26[4]; // [rsp+70h] [rbp-68h] BYREF
  int v27; // [rsp+90h] [rbp-48h]
  int v28; // [rsp+94h] [rbp-44h]
  char v29; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+F0h] [rbp+18h] BYREF

  v2 = a1;
  v3 = 0LL;
  v21 = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
LABEL_2:
  v20 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
  for ( i = *(_QWORD **)(v2 + 24); i != (_QWORD *)(v2 + 24); i = (_QWORD *)*i )
  {
    v7 = (RTL_SRWLOCK *)(i - 1);
    v8 = 0LL;
    if ( !v4 )
    {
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
      if ( v2 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
      v10 = *a2;
      v25 = *(_DWORD *)*a2;
      v26[3] = (void *)7;
      v26[2] = 0LL;
      LOWORD(v26[0]) = 0;
      try
      {
        std::wstring::assign(v26, v10 + 1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v27 = *((_DWORD *)v10 + 10);
        v28 = *((_DWORD *)v10 + 11);
        v29 = *((_BYTE *)v10 + 48);
        v12 = v19;
        (*(void (__fastcall **)(_QWORD *, int *))(*v19 + 8LL))(v19, &v25);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5C7,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          v11);
        v2 = a1;
        v5 = v24;
        v4 = v22;
        v3 = v21;
        v12 = v19;
      }
      if ( v4 == v5 )
      {
        v13 = v4 + 1;
        if ( v4 + 1 > 0xFFFFFFFE )
          goto LABEL_31;
        if ( v13 > v5 )
        {
          v14 = 2 * v5;
          if ( is_mul_ok(v5, 2uLL) )
          {
            v15 = 0;
          }
          else
          {
            v14 = -1LL;
            v15 = -2147024362;
          }
          if ( v15 < 0 )
            goto LABEL_31;
          v16 = v5 + 4096;
          if ( v14 - v5 <= 0x1000 )
            v16 = v14;
          if ( v13 > v16 )
            v16 = v4 + 1;
          if ( v16 > 0xFFFFFFFE )
            v16 = 4294967294LL;
          SRWLock = 0LL;
          if ( !is_mul_ok(v16, 8uLL) )
          {
            v17 = -2147024362;
            goto LABEL_30;
          }
          v17 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v16 * (unsigned __int128)8uLL) >> 64,
                  v3,
                  8 * v16,
                  (void **)&SRWLock);
          if ( v17 < 0 )
            goto LABEL_31;
          v5 = v16;
          v24 = v16;
          v3 = SRWLock;
          v21 = SRWLock;
LABEL_30:
          if ( v17 < 0 )
          {
LABEL_31:
            if ( v20 )
              ReleaseSRWLockShared(v20);
            goto LABEL_39;
          }
        }
      }
      v22 = ++v4;
      v18 = &v3[v4 - 1];
      if ( v18 )
        v18->Ptr = v12;
      if ( v20 )
        ReleaseSRWLockShared(v20);
      goto LABEL_2;
    }
    while ( v3[v8].Ptr != v7 )
    {
      if ( ++v8 >= v4 )
        goto LABEL_7;
    }
  }
  if ( v2 != -96 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
LABEL_39:
  if ( v3 )
    CoTaskMemFree(v3);
}
