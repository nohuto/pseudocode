/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run @ 0x180009E30
 * Callers:
 *     <none>
 * Callees:
 *     CSyncIntegrationManager_CreateInstance @ 0x180007550 (CSyncIntegrationManager_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run()
{
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v1);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, (__int64)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v1) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v1);
}
