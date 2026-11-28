/*
 * XREFs of ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C6EF4
 * Callers:
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C7964 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>()
{
  __int64 *result; // rax

  dword_1803EE8D8 = 0;
  qword_1803EE8E0 = 0LL;
  word_1803EE8F8 = 0;
  qword_1803EE8D0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::`vftable';
  byte_1803EE8FA = 0;
  InitializeCriticalSectionEx(&stru_1803EE900, 0, 0);
  dword_1803EE928 = 0;
  InitializeCriticalSectionEx(&stru_1803EE930, 0, 0);
  qword_1803EE958 = 0LL;
  qword_1803EE968 = 0LL;
  qword_1803EE8F0 = (__int64)&qword_1803EE8E8;
  qword_1803EE8E8 = (__int64)&qword_1803EE8E8;
  result = &qword_1803EE8D0;
  byte_1803EE960 = 0;
  dword_1803EE970 = -2147418113;
  return result;
}
