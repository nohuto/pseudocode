/*
 * XREFs of ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x180358484
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x18034AB7C (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803581DC (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetKnownDeviceClassFriendlyName(
        CapabilityUtils *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v5; // r8
  int ObjectProperties; // ebx

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = (unsigned int)tls_index;
  *(_QWORD *)a2 = 0LL;
  if ( dword_1805A0D74 > *(_DWORD *)(ThreadLocalStoragePointer[v5] + 4LL) )
  {
    Init_thread_header(&dword_1805A0D74);
    if ( dword_1805A0D74 == -1 )
    {
      dword_1805A04BC = 0;
      qword_1805A04C0 = 0LL;
      *(DEVPROPKEY *)byte_1805A04A8 = DEVPKEY_DeviceInterfaceClass_Name;
      Init_thread_footer(&dword_1805A0D74);
    }
  }
  ObjectProperties = DevGetObjectProperties(4LL, this, 4LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)ObjectProperties;
}
