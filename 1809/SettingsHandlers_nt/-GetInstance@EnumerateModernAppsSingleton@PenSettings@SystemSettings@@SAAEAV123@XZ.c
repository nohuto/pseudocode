/*
 * XREFs of ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C78E0
 * Callers:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C36A8 (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801C3DC0 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C4C30 (-GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C66F0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     _Init_thread_footer @ 0x180019744 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800197B4 (_Init_thread_header.c)
 *     ??0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C7074 (--0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(
        void)
{
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v0; // rcx

  if ( dword_1803EF458 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803EF458);
    if ( dword_1803EF458 == -1 )
    {
      SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton(v0);
      atexit(SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803EF458);
    }
  }
  return (struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *)&qword_1803EE980;
}
