/*
 * XREFs of ?GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x180392A08
 * Callers:
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z @ 0x180395750 (-RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D9DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall GetDeviceInstanceIDFromInterfaceID(const wchar_t *pszInterfaceID, wchar_t **ppszInstanceID)
{
  wchar_t *cchStringData; // rdi
  int ObjectProperties; // ebx
  __int64 v5; // rax
  int pProperties; // [rsp+48h] [rbp-9h]
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strInstanceID; // [rsp+50h] [rbp-1h] BYREF
  _DEVPROPCOMPKEY requestedProperties[1]; // [rsp+68h] [rbp+17h]
  __int64 v10; // [rsp+88h] [rbp+37h]

  cchStringData = 0LL;
  *ppszInstanceID = 0LL;
  strInstanceID._cchStringDataCapacity = 0LL;
  *(_QWORD *)&requestedProperties[0].Key.fmtid.Data1 = 0LL;
  v10 = 0LL;
  *(_DEVPROPKEY *)((char *)&requestedProperties[0].Key + 8) = DEVPKEY_Device_InstanceId;
  strInstanceID._cchStringData = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, pszInterfaceID, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    if ( pProperties != 1 || MEMORY[0x10] != 256 )
      goto LABEL_9;
    v5 = MEMORY[0] - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( MEMORY[0] == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
      v5 = MEMORY[8] - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    if ( !v5 && MEMORY[0x20] == 18 )
    {
      ObjectProperties = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                           (Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&strInstanceID._cchStringData,
                           MEMORY[0x28],
                           0xFFFFFFFFFFFFFFFFuLL);
      cchStringData = (wchar_t *)strInstanceID._cchStringData;
    }
    else
    {
LABEL_9:
      ObjectProperties = -2147418113;
    }
  }
  if ( ObjectProperties >= 0 )
  {
    strInstanceID._cchStringData = 0LL;
    *(_QWORD *)&requestedProperties[0].Key.fmtid.Data1 = 0LL;
    strInstanceID._cchStringDataCapacity = 0LL;
    *ppszInstanceID = cchStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&strInstanceID._cchStringData);
  return (unsigned int)ObjectProperties;
}
