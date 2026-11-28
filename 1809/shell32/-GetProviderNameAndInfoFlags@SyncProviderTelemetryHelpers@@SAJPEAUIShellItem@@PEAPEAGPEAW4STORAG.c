/*
 * XREFs of ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180029EB4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18002AA08 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B8B4C (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KKPEBG@Z @ 0x1803C9FF8 (-Stop@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXPEAUIShellItem2@@_N1KKPEBG@Z.c)
 * Callees:
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z @ 0x180029F20 (-GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProvider.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        struct IShellItem *a1,
        unsigned __int16 **a2,
        enum STORAGE_PROVIDER_INFO_FLAGS *a3)
{
  int StorageProviderInfo; // ebx
  struct IStorageProviderInfo *v6; // rcx
  int v8; // eax
  __int64 v9; // rdx
  struct IStorageProviderInfo *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *(_DWORD *)a3 = 0;
  v10 = 0LL;
  StorageProviderInfo = SyncProviderTelemetryHelpers::GetStorageProviderInfo(a1, &v10);
  if ( StorageProviderInfo >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(*(_QWORD *)v10 + 40LL))(
           v10,
           a2);
    StorageProviderInfo = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, enum STORAGE_PROVIDER_INFO_FLAGS *))(*(_QWORD *)v10 + 200LL))(
             v10,
             a3);
      StorageProviderInfo = v8;
      if ( v8 >= 0 )
      {
        StorageProviderInfo = 0;
        goto LABEL_2;
      }
      v9 = 44LL;
    }
    else
    {
      v9 = 43LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\piisafeshellitemparsingname.h",
      (const char *)(unsigned int)v8,
      (int)v10);
  }
LABEL_2:
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)StorageProviderInfo;
}
