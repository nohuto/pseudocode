/*
 * XREFs of ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D1074
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801D1940 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>()
{
  __int64 *result; // rax

  dword_1803743B8 = 0;
  qword_1803743C0 = 0LL;
  word_1803743D8 = 0;
  qword_1803743B0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::`vftable';
  byte_1803743DA = 0;
  InitializeCriticalSectionEx(&stru_1803743E0, 0, 0);
  dword_180374408 = 0;
  InitializeCriticalSectionEx(&stru_180374410, 0, 0);
  qword_180374438 = 0LL;
  qword_180374448 = 0LL;
  qword_1803743D0 = (__int64)&qword_1803743C8;
  qword_1803743C8 = (__int64)&qword_1803743C8;
  result = &qword_1803743B0;
  byte_180374440 = 0;
  dword_180374450 = -2147418113;
  return result;
}
