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
  dword_18036A9D8 = 0;
  qword_18036A9E0 = 0LL;
  word_18036A9F8 = 0;
  byte_18036A9FA = 0;
  InitializeCriticalSectionEx(&stru_18036AA00, 0, 0);
  dword_18036AA28 = 0;
  InitializeCriticalSectionEx(&stru_18036AA30, 0, 0);
  qword_18036AA58 = 0LL;
  qword_18036A9F0 = (__int64)&qword_18036A9E8;
  qword_18036A9E8 = (__int64)&qword_18036A9E8;
  byte_18036AA60 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  qword_18036AA68 = 0LL;
  dword_18036AA70 = -2147418113;
  v2 = SystemParametersInfoW(0x68u, 0, &pvParam, 0);
  v3 = (int)pvParam;
  v4 = 3;
  if ( !v2 )
    v3 = 3;
  result = &SystemSettings::DataModel::g_InputMouseScrollSingleton;
  if ( v3 != -1 )
    v4 = v3;
  LOBYTE(v1) = v3 == -1;
  dword_18036AA78 = v4;
  dword_18036AA7C = v1;
  return result;
}
