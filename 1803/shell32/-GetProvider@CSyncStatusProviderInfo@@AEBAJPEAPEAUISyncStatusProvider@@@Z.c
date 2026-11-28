/*
 * XREFs of ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x18000D114
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18000D080 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider **a2)
{
  char *v2; // rbx
  HRESULT v5; // esi
  unsigned int v6; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (char *)this + 1648;
  v5 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
  ppv = v2;
  v6 = *((_DWORD *)this + 410);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&ppv);
  if ( v6 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    ppv = 0LL;
    v5 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct ISyncStatusProvider **))(*(_QWORD *)ppv + 40LL))(
             ppv,
             v6,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
  }
  return (unsigned int)v5;
}
