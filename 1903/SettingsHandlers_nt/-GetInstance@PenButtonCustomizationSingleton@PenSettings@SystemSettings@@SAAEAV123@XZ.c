/*
 * XREFs of ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019B870
 * Callers:
 *     ??0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801974BC (--0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801975EC (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801976E8 (--0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ @ 0x180197C00 (--1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180197CE0 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180197DA4 (--1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180199280 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019A340 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 * Callees:
 *     atexit @ 0x180019AD8 (atexit.c)
 *     _Init_thread_footer @ 0x180019BA4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180019C14 (_Init_thread_header.c)
 *     ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019AE04 (--0-$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@S.c)
 */

struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance(
        void)
{
  if ( dword_180374BE8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180374BE8);
    if ( dword_180374BE8 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>();
      qword_1803741B0 = (__int64)&SystemSettings::PenSettings::PenButtonCustomizationSingleton::`vftable';
      atexit(SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_180374BE8);
    }
  }
  return (struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *)&qword_1803741B0;
}
