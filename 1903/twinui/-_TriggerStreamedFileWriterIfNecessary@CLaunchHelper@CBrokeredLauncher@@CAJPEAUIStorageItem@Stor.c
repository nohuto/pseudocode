/*
 * XREFs of ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x180165408
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801620B4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x180154AFC (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x180423B88 (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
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
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xB88u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        PlmSentinel);
    CPrepareItemForOperation::CPrepareItemForOperation(&v10, pStorageItemTrusted);
    v6 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10._spWaitHandle);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xB89u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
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
                           0xB8Cu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v7);
  }
  return result;
}
