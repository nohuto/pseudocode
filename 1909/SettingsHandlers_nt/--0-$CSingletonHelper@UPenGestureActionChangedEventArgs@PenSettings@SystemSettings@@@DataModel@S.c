/*
 * XREFs of ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019B984
 * Callers:
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019C3F0 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>()
{
  __int64 *result; // rax

  dword_1803751C8 = 0;
  qword_1803751D0 = 0LL;
  word_1803751E8 = 0;
  qword_1803751C0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::`vftable';
  byte_1803751EA = 0;
  InitializeCriticalSectionEx(&stru_1803751F0, 0, 0);
  dword_180375218 = 0;
  InitializeCriticalSectionEx(&stru_180375220, 0, 0);
  qword_180375248 = 0LL;
  qword_180375258 = 0LL;
  qword_1803751E0 = (__int64)&qword_1803751D8;
  qword_1803751D8 = (__int64)&qword_1803751D8;
  result = &qword_1803751C0;
  byte_180375250 = 0;
  dword_180375260 = -2147418113;
  return result;
}
