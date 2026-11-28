/*
 * XREFs of ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18015FA74
 * Callers:
 *     ??_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18015A870 (--_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015AA20 (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x18015AB10 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015AC40 (--0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x18015AD0C (--1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015CBA0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015CFF0 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 *     ??$Make@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@@12@XZ @ 0x18015E5D8 (--$Make@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@$$V@Details@WRL@Micro.c)
 * Callees:
 *     atexit @ 0x1802357F8 (atexit.c)
 *     _Init_thread_footer @ 0x180239464 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802394D4 (_Init_thread_header.c)
 */

void ***SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance(void)
{
  if ( dword_1803A2D28 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803A2D28);
    if ( dword_1803A2D28 == -1 )
    {
      InitializeCriticalSectionEx(&stru_180394F30, 0, 0);
      dword_180394F58 = 0;
      InitializeCriticalSectionEx(&stru_180394F60, 0, 0);
      qword_180394F88 = 0LL;
      qword_180394F98 = 0LL;
      qword_180394F20 = (__int64)&qword_180394F18;
      qword_180394F18 = (__int64)&qword_180394F18;
      off_180394F00 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
      byte_180394F90 = 0;
      dword_180394FA0 = -2147418113;
      atexit(SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803A2D28);
    }
  }
  return &off_180394F00;
}
