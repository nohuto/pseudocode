/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x180357308
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180357CD4 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        LPCWSTR StringSid,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v5; // r9
  __int64 v7; // r14
  int ObjectProperties; // ebx

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = (unsigned int)tls_index;
  *(_BYTE *)a3 = 0;
  v7 = ThreadLocalStoragePointer[v5];
  if ( dword_1805A0D84 > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&dword_1805A0D84);
    if ( dword_1805A0D84 == -1 )
    {
      *(DEVPROPKEY *)byte_1805A0548 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_1805A055C = 0;
      qword_1805A0560 = 0LL;
      Init_thread_footer(&dword_1805A0D84);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_1805A0D88 > *(_DWORD *)(v7 + 4) )
    {
      Init_thread_header(&dword_1805A0D88);
      if ( dword_1805A0D88 == -1 )
      {
        *(DEVPROPKEY *)byte_1805A0528 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        dword_1805A053C = 0;
        qword_1805A0540 = 0LL;
        Init_thread_footer(&dword_1805A0D88);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
