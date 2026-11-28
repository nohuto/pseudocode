/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x180302758
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18030223C (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetDeviceObjectBooleanValue(
        CapabilityUtils *this,
        const unsigned __int16 *a2,
        const struct _DEVPROPKEY *a3,
        bool *a4)
{
  __int64 v5; // rcx
  int ObjectProperties; // ebx

  v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index);
  LOBYTE(a3->fmtid.Data1) = 0;
  if ( dword_18055D288 > *(_DWORD *)(v5 + 4) )
  {
    Init_thread_header(&dword_18055D288);
    if ( dword_18055D288 == -1 )
    {
      dword_18055C98C = 0;
      qword_18055C990 = 0LL;
      *(DEVPROPKEY *)byte_18055C978 = DEVPKEY_Device_InstanceId;
      Init_thread_footer(&dword_18055D288);
    }
  }
  ObjectProperties = DevGetObjectProperties(1LL, this, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147418113;
  return (unsigned int)ObjectProperties;
}
