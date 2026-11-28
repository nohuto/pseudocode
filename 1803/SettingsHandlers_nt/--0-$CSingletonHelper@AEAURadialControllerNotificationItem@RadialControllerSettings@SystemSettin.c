/*
 * XREFs of ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FCF70
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FD8C8 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>()
{
  __int64 *result; // rax

  dword_180471818 = 0;
  qword_180471820 = 0LL;
  word_180471838 = 0;
  qword_180471810 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::`vftable';
  byte_18047183A = 0;
  InitializeCriticalSectionEx(&stru_180471840, 0, 0);
  dword_180471868 = 0;
  InitializeCriticalSectionEx(&stru_180471870, 0, 0);
  qword_180471898 = 0LL;
  qword_1804718A8 = 0LL;
  qword_180471830 = (__int64)&qword_180471828;
  qword_180471828 = (__int64)&qword_180471828;
  result = &qword_180471810;
  byte_1804718A0 = 0;
  dword_1804718B0 = -2147418113;
  return result;
}
