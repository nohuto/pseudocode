/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180029F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x1800289C4 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x18007E204 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x18007E5C4 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this)
{
  char v1; // al
  int v2; // ebx
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  volatile signed __int32 *v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-38h]
  __int64 v8; // [rsp+30h] [rbp-30h]
  _QWORD v9[3]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD *v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8 = -2LL;
  EnterCriticalSection(&stru_18039F430);
  v1 = HIBYTE(word_18039F428);
  v2 = (int)dword_18039F4A0;
  if ( (int)dword_18039F4A0 < 0 )
    v1 = 1;
  HIBYTE(word_18039F428) = v1;
  LeaveCriticalSection(&stru_18039F430);
  if ( v2 < 0 )
  {
    if ( v2 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6D3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v2);
  }
  else
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v3, &v6);
    if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
    {
      v9[0] = off_180262C98;
      v10 = v9;
      SystemSettings::Accessibility::BrailleInstaller::Install(v6, v9);
      if ( v10 )
      {
        v4 = v9;
        LOBYTE(v4) = v10 != v9;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v4);
      }
    }
    if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      v5 = v7;
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
}
