/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x180301918
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18030223C (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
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
  v5 = tls_index;
  *(_BYTE *)a3 = 0;
  v7 = ThreadLocalStoragePointer[v5];
  if ( dword_18055D28C > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&dword_18055D28C);
    if ( dword_18055D28C == -1 )
    {
      *(DEVPROPKEY *)byte_18055C958 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_18055C96C = 0;
      qword_18055C970 = 0LL;
      Init_thread_footer(&dword_18055D28C);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_18055D290 > *(_DWORD *)(v7 + 4) )
    {
      Init_thread_header(&dword_18055D290);
      if ( dword_18055D290 == -1 )
      {
        *(DEVPROPKEY *)byte_18055C8D8 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        dword_18055C8EC = 0;
        qword_18055C8F0 = 0LL;
        Init_thread_footer(&dword_18055D290);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
