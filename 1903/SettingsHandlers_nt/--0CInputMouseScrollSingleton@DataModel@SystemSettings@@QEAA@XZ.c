/*
 * XREFs of ??0CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180007404
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InputMouseScrollSingleton__ @ 0x180002B80 (SystemSettings--DataModel--_dynamic_initializer_for__g_InputMouseScrollSingleton__.c)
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
  dword_1803699D8 = 0;
  qword_1803699E0 = 0LL;
  word_1803699F8 = 0;
  byte_1803699FA = 0;
  InitializeCriticalSectionEx(&stru_180369A00, 0, 0);
  dword_180369A28 = 0;
  InitializeCriticalSectionEx(&stru_180369A30, 0, 0);
  qword_180369A58 = 0LL;
  qword_1803699F0 = (__int64)&qword_1803699E8;
  qword_1803699E8 = (__int64)&qword_1803699E8;
  byte_180369A60 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  qword_180369A68 = 0LL;
  dword_180369A70 = -2147418113;
  v2 = SystemParametersInfoW(0x68u, 0, &pvParam, 0);
  v3 = (int)pvParam;
  v4 = 3;
  if ( !v2 )
    v3 = 3;
  result = &SystemSettings::DataModel::g_InputMouseScrollSingleton;
  if ( v3 != -1 )
    v4 = v3;
  LOBYTE(v1) = v3 == -1;
  dword_180369A78 = v4;
  dword_180369A7C = v1;
  return result;
}
