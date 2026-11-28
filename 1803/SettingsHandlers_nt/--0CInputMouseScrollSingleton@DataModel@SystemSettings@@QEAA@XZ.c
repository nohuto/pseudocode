/*
 * XREFs of ??0CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180008088
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InputMouseScrollSingleton__ @ 0x1800027F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_InputMouseScrollSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::CInputMouseScrollSingleton(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this)
{
  int v1; // ebx
  BOOL v2; // eax
  int v3; // edx
  int v4; // ecx
  __int64 *result; // rax
  SystemSettings::DataModel::CInputMouseScrollSingleton *pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = this;
  v1 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180467CA8 = 0;
  qword_180467CB0 = 0LL;
  word_180467CC8 = 0;
  byte_180467CCA = 0;
  InitializeCriticalSectionEx(&stru_180467CD0, 0, 0);
  dword_180467CF8 = 0;
  InitializeCriticalSectionEx(&stru_180467D00, 0, 0);
  qword_180467D28 = 0LL;
  qword_180467CC0 = (__int64)&qword_180467CB8;
  qword_180467CB8 = (__int64)&qword_180467CB8;
  byte_180467D30 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  qword_180467D38 = 0LL;
  dword_180467D40 = -2147418113;
  v2 = SystemParametersInfoW(0x68u, 0, &pvParam, 0);
  v3 = (int)pvParam;
  v4 = 3;
  if ( !v2 )
    v3 = 3;
  result = &SystemSettings::DataModel::g_InputMouseScrollSingleton;
  if ( v3 != -1 )
    v4 = v3;
  LOBYTE(v1) = v3 == -1;
  dword_180467D48 = v4;
  dword_180467D4C = v1;
  return result;
}
