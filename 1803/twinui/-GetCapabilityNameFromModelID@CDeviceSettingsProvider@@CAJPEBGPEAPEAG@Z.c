/*
 * XREFs of ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1802F5878
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802F5AE0 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromModelID(const OLECHAR *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rsi
  HRESULT v4; // ebx
  char v5; // di
  int Objects; // eax
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  HRESULT v13; // eax
  unsigned int v15; // [rsp+40h] [rbp-69h] BYREF
  __int64 v16; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-59h] BYREF
  __int64 v18; // [rsp+58h] [rbp-51h]
  __int64 v19; // [rsp+60h] [rbp-49h]
  CLSID pclsid; // [rsp+68h] [rbp-41h] BYREF
  int v21; // [rsp+78h] [rbp-31h] BYREF
  DEVPROPKEY v22; // [rsp+80h] [rbp-29h]
  int v23; // [rsp+94h] [rbp-15h]
  __int64 v24; // [rsp+98h] [rbp-11h]
  int v25; // [rsp+A0h] [rbp-9h]
  int v26; // [rsp+A4h] [rbp-5h]
  CLSID *p_pclsid; // [rsp+A8h] [rbp-1h]
  DEVPROPKEY v28; // [rsp+B0h] [rbp+7h] BYREF
  int v29; // [rsp+C4h] [rbp+1Bh]
  __int64 v30; // [rsp+C8h] [rbp+1Fh]

  *a2 = 0LL;
  v3 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = CLSIDFromString(a1, &pclsid);
  v28 = DEVPKEY_NAME;
  v29 = 0;
  v30 = 0LL;
  v15 = 0;
  v16 = 0LL;
  if ( v4 >= 0 )
  {
    v22 = DEVPKEY_Device_ModelId;
    v5 = 1;
    v21 = 2;
    p_pclsid = &pclsid;
    v23 = 0;
    v24 = 0LL;
    v25 = 13;
    v26 = 16;
    Objects = DevGetObjects(2LL, 4LL, 1LL, &v28, 1, &v21, &v15, &v16);
    v8 = v15;
    v4 = Objects;
    if ( Objects >= 0 )
    {
      v9 = 0;
      if ( v15 )
      {
        while ( 1 )
        {
          v10 = v16 + 32LL * v9;
          if ( *(_DWORD *)(v10 + 16) == 1 )
          {
            v11 = *(_QWORD *)(v10 + 24);
            if ( *(_DWORD *)(v11 + 16) == 10 )
            {
              v12 = *(_QWORD *)v11 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
              if ( *(_QWORD *)v11 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
                v12 = *(_QWORD *)(v11 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
              if ( !v12 && *(_DWORD *)(v11 + 32) == 18 )
                break;
            }
          }
          if ( ++v9 >= v15 )
            goto LABEL_13;
        }
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v17,
                *(_QWORD *)(v11 + 40),
                0xFFFFFFFFFFFFFFFFuLL,
                v7);
        v8 = v15;
        v4 = v13;
        v3 = v17;
      }
LABEL_13:
      if ( v4 >= 0 )
      {
        if ( !v3 || !*v3 )
          v5 = 0;
        v4 = v5 == 0 ? 0x8000FFFF : 0;
      }
    }
    if ( v16 )
    {
      DevFreeObjects(v8);
      v16 = 0LL;
    }
    if ( v4 >= 0 )
    {
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      *a2 = v3;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v4;
}
