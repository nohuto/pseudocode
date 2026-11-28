/*
 * XREFs of ??0CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180006AEC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InputMouseScrollSingleton__ @ 0x180002A80 (SystemSettings--DataModel--_dynamic_initializer_for__g_InputMouseScrollSingleton__.c)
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
  dword_1803E4E28 = 0;
  qword_1803E4E30 = 0LL;
  word_1803E4E48 = 0;
  byte_1803E4E4A = 0;
  InitializeCriticalSectionEx(&stru_1803E4E50, 0, 0);
  dword_1803E4E78 = 0;
  InitializeCriticalSectionEx(&stru_1803E4E80, 0, 0);
  qword_1803E4EA8 = 0LL;
  qword_1803E4E40 = (__int64)&qword_1803E4E38;
  qword_1803E4E38 = (__int64)&qword_1803E4E38;
  byte_1803E4EB0 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  qword_1803E4EB8 = 0LL;
  dword_1803E4EC0 = -2147418113;
  v2 = SystemParametersInfoW(0x68u, 0, &pvParam, 0);
  v3 = (int)pvParam;
  v4 = 3;
  if ( !v2 )
    v3 = 3;
  result = &SystemSettings::DataModel::g_InputMouseScrollSingleton;
  if ( v3 != -1 )
    v4 = v3;
  LOBYTE(v1) = v3 == -1;
  dword_1803E4EC8 = v4;
  dword_1803E4ECC = v1;
  return result;
}
