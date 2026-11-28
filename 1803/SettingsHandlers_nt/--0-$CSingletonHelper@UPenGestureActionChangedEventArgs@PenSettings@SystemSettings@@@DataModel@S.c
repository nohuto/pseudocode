/*
 * XREFs of ??0?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C7338
 * Callers:
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C7D34 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>()
{
  __int64 *result; // rax

  dword_180471618 = 0;
  qword_180471620 = 0LL;
  word_180471638 = 0;
  qword_180471610 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::`vftable';
  byte_18047163A = 0;
  InitializeCriticalSectionEx(&stru_180471640, 0, 0);
  dword_180471668 = 0;
  InitializeCriticalSectionEx(&stru_180471670, 0, 0);
  qword_180471698 = 0LL;
  qword_1804716A8 = 0LL;
  qword_180471630 = (__int64)&qword_180471628;
  qword_180471628 = (__int64)&qword_180471628;
  result = &qword_180471610;
  byte_1804716A0 = 0;
  dword_1804716B0 = -2147418113;
  return result;
}
