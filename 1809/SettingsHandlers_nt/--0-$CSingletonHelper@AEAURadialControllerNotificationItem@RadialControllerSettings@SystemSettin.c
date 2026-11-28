/*
 * XREFs of ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FD7C8
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FE15C (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>()
{
  __int64 *result; // rax

  dword_1803EEAD8 = 0;
  qword_1803EEAE0 = 0LL;
  word_1803EEAF8 = 0;
  qword_1803EEAD0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::`vftable';
  byte_1803EEAFA = 0;
  InitializeCriticalSectionEx(&stru_1803EEB00, 0, 0);
  dword_1803EEB28 = 0;
  InitializeCriticalSectionEx(&stru_1803EEB30, 0, 0);
  qword_1803EEB58 = 0LL;
  qword_1803EEB68 = 0LL;
  qword_1803EEAF0 = (__int64)&qword_1803EEAE8;
  qword_1803EEAE8 = (__int64)&qword_1803EEAE8;
  result = &qword_1803EEAD0;
  byte_1803EEB60 = 0;
  dword_1803EEB70 = -2147418113;
  return result;
}
