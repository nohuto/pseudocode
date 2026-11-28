/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x180357E98
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180358864 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B8B04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B8B74 (_Init_thread_header.c)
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
  if ( dword_1805A0E00 > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&dword_1805A0E00);
    if ( dword_1805A0E00 == -1 )
    {
      *(DEVPROPKEY *)byte_1805A0520 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_1805A0534 = 0;
      qword_1805A0538 = 0LL;
      Init_thread_footer(&dword_1805A0E00);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_1805A0E04 > *(_DWORD *)(v7 + 4) )
    {
      Init_thread_header(&dword_1805A0E04);
      if ( dword_1805A0E04 == -1 )
      {
        *(DEVPROPKEY *)byte_1805A0560 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        dword_1805A0574 = 0;
        qword_1805A0578 = 0LL;
        Init_thread_footer(&dword_1805A0E04);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
