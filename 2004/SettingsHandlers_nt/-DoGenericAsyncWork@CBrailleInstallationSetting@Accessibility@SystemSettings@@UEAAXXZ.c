/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18002AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x180029908 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x18007E6A4 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x18007EA64 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this)
{
  __int64 v1; // rcx
  char v2; // al
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // [rsp+28h] [rbp-19h] BYREF
  __int64 v11; // [rsp+30h] [rbp-11h]
  __int64 v12; // [rsp+38h] [rbp-9h] BYREF
  __int64 v13; // [rsp+40h] [rbp-1h]
  __int64 v14; // [rsp+48h] [rbp+7h]
  _QWORD v15[3]; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD *v16; // [rsp+68h] [rbp+27h]
  _QWORD v17[3]; // [rsp+70h] [rbp+2Fh] BYREF
  _QWORD *v18; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v14 = -2LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    EnterCriticalSection(&stru_18039A330);
    v2 = HIBYTE(word_18039A328);
    v3 = (int)dword_18039A3A0;
    if ( (int)dword_18039A3A0 < 0 )
      v2 = 1;
    HIBYTE(word_18039A328) = v2;
    LeaveCriticalSection(&stru_18039A330);
    if ( v3 < 0 )
    {
      if ( v3 != -2147483638 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6ED,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v3);
    }
    else
    {
      SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v4, &v10);
      if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
      {
        v15[0] = off_18025FD08;
        v16 = v15;
        SystemSettings::Accessibility::BrailleInstaller::Install(v10, v15);
        if ( v16 )
        {
          v7 = v15;
          LOBYTE(v7) = v16 != v15;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v7);
        }
      }
      if ( v11 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 8), 0xFFFFFFFF) == 1 )
        {
          v5 = v11;
          (**(void (__fastcall ***)(__int64))v11)(v11);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v5 + 12)) )
          {
            v6 = v11;
LABEL_21:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
          }
        }
      }
    }
  }
  else
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v1, &v12);
    if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
    {
      v17[0] = off_18025FCD0;
      v18 = v17;
      SystemSettings::Accessibility::BrailleInstaller::Install(v12, v17);
      if ( v18 )
      {
        v8 = v17;
        LOBYTE(v8) = v18 != v17;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 32LL))(v18, v8);
      }
    }
    if ( v13 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 8), 0xFFFFFFFF) == 1 )
      {
        v9 = v13;
        (**(void (__fastcall ***)(__int64))v13)(v13);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v9 + 12)) )
        {
          v6 = v13;
          goto LABEL_21;
        }
      }
    }
  }
}
