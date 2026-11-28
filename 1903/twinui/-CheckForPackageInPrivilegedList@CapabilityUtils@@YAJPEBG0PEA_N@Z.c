/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x180383564
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180383F20 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        const wchar_t *pszPackageSid,
        const wchar_t *pszContainerGuidID,
        bool *pfInList)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v4; // r9
  __int64 v6; // r14
  int ObjectProperties; // ebx

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v4 = (unsigned int)tls_index;
  *pfInList = 0;
  v6 = ThreadLocalStoragePointer[v4];
  if ( dword_1805D9E24 > *(_DWORD *)(v6 + 64) )
  {
    Init_thread_header(&dword_1805D9E24);
    if ( dword_1805D9E24 == -1 )
    {
      s_rgDeviceContainerCustomPrevilegedKeys[0].Key = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      s_rgDeviceContainerCustomPrevilegedKeys[0].Store = DEVPROP_STORE_SYSTEM;
      s_rgDeviceContainerCustomPrevilegedKeys[0].LocaleName = 0LL;
      Init_thread_footer(&dword_1805D9E24);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, pszContainerGuidID, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_1805D9E28 > *(_DWORD *)(v6 + 64) )
    {
      Init_thread_header(&dword_1805D9E28);
      if ( dword_1805D9E28 == -1 )
      {
        s_rgDeviceContainerPrevilegedKeys[0].Key = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        s_rgDeviceContainerPrevilegedKeys[0].Store = DEVPROP_STORE_SYSTEM;
        s_rgDeviceContainerPrevilegedKeys[0].LocaleName = 0LL;
        Init_thread_footer(&dword_1805D9E28);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, pszContainerGuidID, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
