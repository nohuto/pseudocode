/*
 * XREFs of ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1801648D8
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x180161584 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x180154D6C (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x180428D98 (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        __int64 a3)
{
  int PlmSentinel; // eax
  int v5; // ebx
  const char *v6; // r9
  char *v7; // rcx
  __int64 result; // rax
  _BYTE v9[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE hObject; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    hObject = 0LL;
    PlmSentinel = _GetPlmSentinel(a1, a2, a3, &hObject, -2LL);
    if ( PlmSentinel < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB93,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)PlmSentinel);
    v5 = *(_DWORD *)CPrepareItemForOperation::CPrepareItemForOperation((CPrepareItemForOperation *)v9, a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB94,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v5);
    v7 = (char *)hObject;
    hObject = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB97,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v6);
  }
  return result;
}
