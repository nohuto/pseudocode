/*
 * XREFs of ?GetDeviceInstanceIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x180391A58
 * Callers:
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z @ 0x1803947A8 (-RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D893C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall GetDeviceInstanceIDFromInterfaceID(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // rdi
  int ObjectProperties; // ebx
  __int64 v5; // rax
  int v7; // [rsp+48h] [rbp-9h]
  unsigned __int16 *v8; // [rsp+58h] [rbp+7h] BYREF
  __int64 v9; // [rsp+60h] [rbp+Fh]
  __int64 v10; // [rsp+68h] [rbp+17h]
  DEVPROPKEY v11; // [rsp+70h] [rbp+1Fh]
  int v12; // [rsp+84h] [rbp+33h]
  __int64 v13; // [rsp+88h] [rbp+37h]

  v2 = 0LL;
  *a2 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v11 = DEVPKEY_Device_InstanceId;
  v8 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v7 != 1 || MEMORY[0x10] != 256 )
      goto LABEL_9;
    v5 = MEMORY[0] - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( MEMORY[0] == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
      v5 = MEMORY[8] - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    if ( !v5 && MEMORY[0x20] == 18 )
    {
      ObjectProperties = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v8,
                           MEMORY[0x28],
                           0xFFFFFFFFFFFFFFFFuLL);
      v2 = v8;
    }
    else
    {
LABEL_9:
      ObjectProperties = -2147418113;
    }
  }
  if ( ObjectProperties >= 0 )
  {
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a2 = v2;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)ObjectProperties;
}
