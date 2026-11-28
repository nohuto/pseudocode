/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x180362C40
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x180363614 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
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
  if ( dword_1805AF738 > *(_DWORD *)(v7 + 64) )
  {
    Init_thread_header(&dword_1805AF738);
    if ( dword_1805AF738 == -1 )
    {
      *(DEVPROPKEY *)byte_1805AEE58 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_1805AEE6C = 0;
      qword_1805AEE70 = 0LL;
      Init_thread_footer(&dword_1805AF738);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_1805AF73C > *(_DWORD *)(v7 + 64) )
    {
      Init_thread_header(&dword_1805AF73C);
      if ( dword_1805AF73C == -1 )
      {
        *(DEVPROPKEY *)byte_1805AEE38 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        dword_1805AEE4C = 0;
        qword_1805AEE50 = 0LL;
        Init_thread_footer(&dword_1805AF73C);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
