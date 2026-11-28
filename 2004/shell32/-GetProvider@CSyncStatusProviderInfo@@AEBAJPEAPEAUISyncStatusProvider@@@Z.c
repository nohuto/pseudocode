/*
 * XREFs of ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x18000B948
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18000B8B0 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180125828 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider **a2)
{
  HRESULT Instance; // edi
  unsigned int v5; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  Instance = -2147467259;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 1648);
  v5 = *((_DWORD *)this + 410);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v5 )
  {
    lpCriticalSection = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpCriticalSection);
    lpCriticalSection = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)&lpCriticalSection);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(LPCRITICAL_SECTION, _QWORD, GUID *, struct ISyncStatusProvider **))&lpCriticalSection->DebugInfo->Flags)(
                   lpCriticalSection,
                   v5,
                   &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
                   a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&lpCriticalSection);
  }
  return (unsigned int)Instance;
}
