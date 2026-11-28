/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180026140
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x180024C5C (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x18007DC64 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x18007E024 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this)
{
  _QWORD *v1; // rdx
  volatile signed __int32 *v2; // rbx
  __int64 v3; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]
  _QWORD v6[3]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v7; // [rsp+50h] [rbp-18h]

  v5 = -2LL;
  SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller((__int64)this, &v3);
  if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
  {
    v6[0] = off_18025EC98;
    v7 = v6;
    SystemSettings::Accessibility::BrailleInstaller::Install(v3, v6);
    if ( v7 )
    {
      v1 = v6;
      LOBYTE(v1) = v7 != v6;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v7 + 32LL))(v7, v1);
    }
  }
  if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = v4;
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
}
