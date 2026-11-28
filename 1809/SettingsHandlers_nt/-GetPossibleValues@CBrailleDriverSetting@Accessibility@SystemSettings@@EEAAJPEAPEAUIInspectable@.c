/*
 * XREFs of ?GetPossibleValues@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180025A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180024E80 (-GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectabl.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x180028DA8 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  unsigned int AvailableDrivers; // ebx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)&xmmword_1803E0A10 + 1);
  v4 = xmmword_1803E0A10;
  *(_OWORD *)v7 = 0LL;
  if ( *((_QWORD *)&xmmword_1803E0A10 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_1803E0A10 + 1) + 8LL));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v7,
    v4,
    v2);
  AvailableDrivers = SystemSettings::Accessibility::BrailleDriverSettings::GetAvailableDrivers(v7[0], a2);
  if ( v7[1] )
    std::_Ref_count_base::_Decref(v7[1]);
  return AvailableDrivers;
}
