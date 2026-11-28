/*
 * XREFs of ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800D3A18
 * Callers:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x1800D3828 (--0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ @ 0x1800D38E0 (--1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800D39B0 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x1800083F8 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 *     atexit @ 0x1800190A8 (atexit.c)
 *     _Init_thread_footer @ 0x180019154 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800191C0 (_Init_thread_header.c)
 */

struct SystemSettings::CDPDataModel::CAccountFixSingleton *SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance(
        void)
{
  if ( dword_1804720A4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804720A4);
    if ( dword_1804720A4 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>((__int64)&qword_1804711D0);
      qword_1804711D0 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
      atexit(SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1804720A4);
    }
  }
  return (struct SystemSettings::CDPDataModel::CAccountFixSingleton *)&qword_1804711D0;
}
