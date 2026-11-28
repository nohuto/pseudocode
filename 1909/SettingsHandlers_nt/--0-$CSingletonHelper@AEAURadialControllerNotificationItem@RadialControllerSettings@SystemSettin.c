/*
 * XREFs of ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D1DA4
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801D2670 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>()
{
  __int64 *result; // rax

  dword_1803753C8 = 0;
  qword_1803753D0 = 0LL;
  word_1803753E8 = 0;
  qword_1803753C0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::`vftable';
  byte_1803753EA = 0;
  InitializeCriticalSectionEx(&stru_1803753F0, 0, 0);
  dword_180375418 = 0;
  InitializeCriticalSectionEx(&stru_180375420, 0, 0);
  qword_180375448 = 0LL;
  qword_180375458 = 0LL;
  qword_1803753E0 = (__int64)&qword_1803753D8;
  qword_1803753D8 = (__int64)&qword_1803753D8;
  result = &qword_1803753C0;
  byte_180375450 = 0;
  dword_180375460 = -2147418113;
  return result;
}
