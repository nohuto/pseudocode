/*
 * XREFs of ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1801B191C
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801AD46C (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1801A0B1C (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x180482E48 (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(
        Windows::Storage::IStorageItem *pStorageItemTrusted,
        const wchar_t *pszPackagePsmKey,
        GET_PACKAGE_SENTINEL_DISPOSITION a3)
{
  HRESULT PlmSentinel; // eax
  HRESULT *v5; // rax
  HRESULT v6; // ebx
  const char *v7; // r9
  char *obj; // rcx
  __int64 result; // rax
  CPrepareItemForOperation v10; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  CAutoHandle<void *> shEnableTaskCompletion; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    shEnableTaskCompletion._obj = 0LL;
    PlmSentinel = _GetPlmSentinel(
                    (const wchar_t *)pStorageItemTrusted,
                    pszPackagePsmKey,
                    a3,
                    &shEnableTaskCompletion._obj);
    if ( PlmSentinel < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x9EDu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        PlmSentinel);
    CPrepareItemForOperation::CPrepareItemForOperation(&v10, pStorageItemTrusted);
    v6 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10._spWaitHandle);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x9EEu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
    obj = (char *)shEnableTaskCompletion._obj;
    shEnableTaskCompletion._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x9F1u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v7);
  }
  return result;
}
