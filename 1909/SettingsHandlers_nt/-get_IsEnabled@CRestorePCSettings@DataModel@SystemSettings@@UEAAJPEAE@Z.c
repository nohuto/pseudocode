/*
 * XREFs of ?get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180147F90
 * Callers:
 *     <none>
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x180147AAC (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled(
        SystemSettings::DataModel::CRestorePCSettings *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rbx
  DWORD LastError; // ebp
  __int64 v5; // rdi
  struct tagLOG_PARTIAL_MSG *v6; // rax

  *a2 = *(_BYTE *)(*((_QWORD *)this + 11) + 64LL);
  v3 = *((_QWORD *)this + 11);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled - Settings Item Enabled:%d for for %s",
         *a2,
         *(const char **)(v3 + 56));
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    112,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    L"SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled",
    v5,
    LastError,
    0LL,
    0);
  return 0LL;
}
