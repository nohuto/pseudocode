/*
 * XREFs of ??0?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180039664
 * Callers:
 *     ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800077C4 (--0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>()
{
  void *result; // rax

  dword_180365AA8 = 0;
  qword_180365AB0 = 0LL;
  word_180365AC8 = 0;
  qword_180365AA0 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_180365ACA = 0;
  InitializeCriticalSectionEx(&stru_180365AD0, 0, 0);
  dword_180365AF8 = 0;
  InitializeCriticalSectionEx(&stru_180365B00, 0, 0);
  qword_180365B28 = 0LL;
  qword_180365B38 = 0LL;
  qword_180365AC0 = (__int64)&qword_180365AB8;
  qword_180365AB8 = (__int64)&qword_180365AB8;
  result = &qword_180365AA0;
  byte_180365B30 = 0;
  dword_180365B40 = -2147418113;
  return result;
}
