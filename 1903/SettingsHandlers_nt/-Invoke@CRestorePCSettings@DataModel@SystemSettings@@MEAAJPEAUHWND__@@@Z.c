/*
 * XREFs of ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180147040
 * Callers:
 *     <none>
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x180146D2C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180147110 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::Invoke(
        SystemSettings::DataModel::CRestorePCSettings *this,
        HWND a2)
{
  unsigned int v3; // eax
  __int64 v4; // rbx
  unsigned int v5; // ebp
  DWORD LastError; // esi
  __int64 v7; // rdi
  struct tagLOG_PARTIAL_MSG *v8; // rax

  v3 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, a2);
  v4 = *((_QWORD *)this + 11);
  v5 = v3;
  LastError = GetLastError();
  v7 = CurrentIP();
  v8 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s: hresult %x",
         *(const char **)(v4 + 56),
         v5);
  WdsSetupLogMessageW(
    v8,
    0LL,
    L"D",
    0LL,
    103,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
    v7,
    LastError,
    0LL,
    0);
  return v5;
}
