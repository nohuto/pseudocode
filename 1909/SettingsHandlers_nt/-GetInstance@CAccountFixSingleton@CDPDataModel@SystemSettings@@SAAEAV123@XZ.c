/*
 * XREFs of ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800FC3A8
 * Callers:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x1800FC18C (--0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ @ 0x1800FC24C (--1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FC330 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180007808 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 *     atexit @ 0x180019B38 (atexit.c)
 *     _Init_thread_footer @ 0x180019C04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180019C74 (_Init_thread_header.c)
 */

struct SystemSettings::CDPDataModel::CAccountFixSingleton *SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance(
        void)
{
  if ( dword_180375BF4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180375BF4);
    if ( dword_180375BF4 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>((__int64)&qword_180374D00);
      qword_180374D00 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
      atexit(SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_180375BF4);
    }
  }
  return (struct SystemSettings::CDPDataModel::CAccountFixSingleton *)&qword_180374D00;
}
