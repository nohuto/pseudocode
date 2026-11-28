/*
 * XREFs of ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800FB9C8
 * Callers:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x1800FB7AC (--0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ @ 0x1800FB86C (--1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FB950 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180007808 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 *     atexit @ 0x180019AD8 (atexit.c)
 *     _Init_thread_footer @ 0x180019BA4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180019C14 (_Init_thread_header.c)
 */

struct SystemSettings::CDPDataModel::CAccountFixSingleton *SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance(
        void)
{
  if ( dword_180374BDC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180374BDC);
    if ( dword_180374BDC == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>((__int64)&qword_180373CF0);
      qword_180373CF0 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
      atexit(SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_180374BDC);
    }
  }
  return (struct SystemSettings::CDPDataModel::CAccountFixSingleton *)&qword_180373CF0;
}
