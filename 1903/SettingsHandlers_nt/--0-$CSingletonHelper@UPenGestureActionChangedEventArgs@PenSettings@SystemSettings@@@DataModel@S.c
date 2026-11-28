/*
 * XREFs of ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019AE04
 * Callers:
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019B870 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>()
{
  __int64 *result; // rax

  dword_1803741B8 = 0;
  qword_1803741C0 = 0LL;
  word_1803741D8 = 0;
  qword_1803741B0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::`vftable';
  byte_1803741DA = 0;
  InitializeCriticalSectionEx(&stru_1803741E0, 0, 0);
  dword_180374208 = 0;
  InitializeCriticalSectionEx(&stru_180374210, 0, 0);
  qword_180374238 = 0LL;
  qword_180374248 = 0LL;
  qword_1803741D0 = (__int64)&qword_1803741C8;
  qword_1803741C8 = (__int64)&qword_1803741C8;
  result = &qword_1803741B0;
  byte_180374240 = 0;
  dword_180374250 = -2147418113;
  return result;
}
