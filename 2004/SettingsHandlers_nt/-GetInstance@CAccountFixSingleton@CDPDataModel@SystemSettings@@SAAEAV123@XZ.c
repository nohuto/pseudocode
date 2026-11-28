/*
 * XREFs of ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x180096B44
 * Callers:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x180096980 (--0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??_EFixMsa@CDPDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180096A40 (--_EFixMsa@CDPDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180096B20 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180051FF8 (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 *     atexit @ 0x180237078 (atexit.c)
 *     _Init_thread_footer @ 0x18023ACE4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18023AD54 (_Init_thread_header.c)
 */

struct SystemSettings::CDPDataModel::CAccountFixSingleton *SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance(
        void)
{
  if ( dword_1803A3B98 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803A3B98);
    if ( dword_1803A3B98 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)&qword_1803A3BA0);
      qword_1803A3BA0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
      atexit(SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_1803A3B98);
    }
  }
  return (struct SystemSettings::CDPDataModel::CAccountFixSingleton *)&qword_1803A3BA0;
}
