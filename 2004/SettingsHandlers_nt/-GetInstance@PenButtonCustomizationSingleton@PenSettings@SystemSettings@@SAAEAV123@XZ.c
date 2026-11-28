/*
 * XREFs of ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180161384
 * Callers:
 *     ??_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18015C180 (--_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015C330 (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x18015C420 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015C550 (--0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x18015C61C (--1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015E4B0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015E900 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 *     ??$Make@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@@12@XZ @ 0x18015FEE8 (--$Make@VDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@$$V@Details@WRL@Micro.c)
 * Callees:
 *     atexit @ 0x180237078 (atexit.c)
 *     _Init_thread_footer @ 0x18023ACE4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18023AD54 (_Init_thread_header.c)
 */

void ***SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance(void)
{
  if ( dword_1803A3E18 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803A3E18);
    if ( dword_1803A3E18 == -1 )
    {
      InitializeCriticalSectionEx(&stru_180395F70, 0, 0);
      dword_180395F98 = 0;
      InitializeCriticalSectionEx(&stru_180395FA0, 0, 0);
      qword_180395FC8 = 0LL;
      qword_180395FD8 = 0LL;
      qword_180395F60 = (__int64)&qword_180395F58;
      qword_180395F58 = (__int64)&qword_180395F58;
      off_180395F40 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
      byte_180395FD0 = 0;
      dword_180395FE0 = -2147418113;
      atexit(SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803A3E18);
    }
  }
  return &off_180395F40;
}
