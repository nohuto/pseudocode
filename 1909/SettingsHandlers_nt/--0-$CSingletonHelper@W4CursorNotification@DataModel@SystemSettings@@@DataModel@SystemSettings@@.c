/*
 * XREFs of ??0?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800398D4
 * Callers:
 *     ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800077C4 (--0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>()
{
  void *result; // rax

  dword_180366AA8 = 0;
  qword_180366AB0 = 0LL;
  word_180366AC8 = 0;
  qword_180366AA0 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_180366ACA = 0;
  InitializeCriticalSectionEx(&stru_180366AD0, 0, 0);
  dword_180366AF8 = 0;
  InitializeCriticalSectionEx(&stru_180366B00, 0, 0);
  qword_180366B28 = 0LL;
  qword_180366B38 = 0LL;
  qword_180366AC0 = (__int64)&qword_180366AB8;
  qword_180366AB8 = (__int64)&qword_180366AB8;
  result = &qword_180366AA0;
  byte_180366B30 = 0;
  dword_180366B40 = -2147418113;
  return result;
}
