/*
 * XREFs of ?get_IsEnabled@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002B390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002A278 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        bool *a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)&xmmword_180365850 + 1);
  v4 = xmmword_180365850;
  *(_OWORD *)v7 = 0LL;
  if ( *((_QWORD *)&xmmword_180365850 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180365850 + 1) + 8LL));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v7,
    v4,
    v2);
  v5 = v7[1];
  *a2 = *((_QWORD *)v7[0] + 5) > 1uLL;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return 0LL;
}
