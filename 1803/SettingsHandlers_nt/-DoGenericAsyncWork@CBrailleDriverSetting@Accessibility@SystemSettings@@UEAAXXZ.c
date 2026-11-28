/*
 * XREFs of ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180022FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180022124 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180024AEC (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x1800266C4 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleDriverSetting *this)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+30h] [rbp-38h]
  _QWORD v6[4]; // [rsp+38h] [rbp-30h] BYREF

  v5 = -2LL;
  v6[0] = off_18026C458;
  v6[3] = v6;
  *(_OWORD *)v4 = 0LL;
  v2 = *((_QWORD *)&xmmword_180463900 + 1);
  v3 = xmmword_180463900;
  if ( *((_QWORD *)&xmmword_180463900 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180463900 + 1) + 8LL));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v4,
    v3,
    v2);
  SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(v4[0], (char *)this + 216, v6);
  if ( v4[1] )
    std::_Ref_count_base::_Decref(v4[1]);
  std::function<long (void)>::~function<long (void)>((__int64)v6);
}
