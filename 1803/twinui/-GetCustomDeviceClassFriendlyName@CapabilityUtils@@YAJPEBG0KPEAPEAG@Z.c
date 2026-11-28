/*
 * XREFs of ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18030223C
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1802F5720 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18030270C (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800AB40C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x180301918 (-CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x180302758 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z.c)
 */

__int64 __fastcall CapabilityUtils::GetCustomDeviceClassFriendlyName(
        PCWSTR SourceString,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  signed int ObjectProperties; // ebx
  ULONG v6; // esi
  size_t v7; // rax
  WCHAR *v8; // rax
  WCHAR *v9; // r12
  bool *v10; // r9
  CapabilityUtils *v11; // r14
  bool i; // zf
  _QWORD *ThreadLocalStoragePointer; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  bool *v16; // r9
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  bool *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // r9
  signed int v27; // eax
  _BYTE v29[24]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  LPCWSTR StringSid; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  GUID Guid; // [rsp+88h] [rbp-78h] BYREF
  GUID rguid; // [rsp+98h] [rbp-68h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF

  StringSid = a2;
  ObjectProperties = 0;
  *a4 = 0LL;
  v6 = (unsigned int)a3;
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
    return (unsigned int)-2147024809;
  if ( CM_Get_Device_Interface_List_Size_ExW((PULONG)&v29[8], &Guid, 0LL, v6, 0LL) || *(_DWORD *)&v29[8] <= 1u )
    return (unsigned int)-2147467259;
  v7 = 2LL * *(unsigned int *)&v29[8];
  if ( !is_mul_ok(*(unsigned int *)&v29[8], 2uLL) )
    v7 = -1LL;
  v8 = (WCHAR *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  if ( !CM_Get_Device_Interface_List_ExW(&Guid, 0LL, v8, *(ULONG *)&v29[8], v6, 0LL) )
  {
    *(_DWORD *)&v29[4] = 0;
    v11 = (CapabilityUtils *)v9;
    *(_QWORD *)&v29[16] = 0LL;
    for ( i = *v9 == 0; ; i = *(_WORD *)v11 == 0 )
    {
      if ( i )
        goto LABEL_55;
      ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
      v14 = tls_index;
      v29[0] = 0;
      CapabilityUtils::GetDeviceObjectBooleanValue(
        v11,
        (const unsigned __int16 *)&DEVPKEY_Device_InLocalMachineContainer,
        (const struct _DEVPROPKEY *)v29,
        v10);
      if ( v29[0] )
      {
        ObjectProperties = v6 != 1 ? 0x80004005 : 0;
        if ( v6 != 1 )
          goto LABEL_55;
        v30 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        v25 = 0LL;
        ObjectProperties = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x15CCu,
               v15,
               (const unsigned __int16 **)&StringSid,
               (unsigned __int16 *)v29) )
        {
          v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v30,
                  (__int64)StringSid,
                  *(unsigned __int16 *)v29,
                  v26);
          v25 = v30;
          ObjectProperties = v27;
        }
        if ( ObjectProperties >= 0 )
        {
          v30 = 0LL;
          v32 = 0LL;
          v31 = 0LL;
          *a4 = v25;
        }
        goto LABEL_53;
      }
      if ( v6 == 1 )
      {
        v29[0] = 0;
        CapabilityUtils::GetDeviceObjectBooleanValue(
          v11,
          (const unsigned __int16 *)&DEVPKEY_Device_IsPresent,
          (const struct _DEVPROPKEY *)v29,
          v16);
        if ( v29[0] )
          break;
      }
      v17 = ThreadLocalStoragePointer[v14];
      if ( dword_18055D280 > *(_DWORD *)(v17 + 4) )
      {
        Init_thread_header(&dword_18055D280);
        if ( dword_18055D280 == -1 )
        {
          dword_18055C94C = 0;
          qword_18055C950 = 0LL;
          *(DEVPROPKEY *)byte_18055C938 = DEVPKEY_Device_ContainerId;
          Init_thread_footer(&dword_18055D280);
        }
      }
      ObjectProperties = DevGetObjectProperties(1LL, v11, 0LL, 1LL);
      if ( ObjectProperties >= 0 )
      {
        v18 = *(unsigned int *)&v29[4];
        v19 = *(_QWORD *)&v29[16];
        if ( *(_DWORD *)&v29[4] != 1 || *(_DWORD *)(*(_QWORD *)&v29[16] + 16LL) != 2 )
          goto LABEL_25;
        v20 = **(_QWORD **)&v29[16] - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
        if ( **(_QWORD **)&v29[16] == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
          v20 = *(_QWORD *)(*(_QWORD *)&v29[16] + 8LL) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
        if ( v20 || (ObjectProperties = 0, *(_DWORD *)(*(_QWORD *)&v29[16] + 32LL) != 13) )
LABEL_25:
          ObjectProperties = -2147418113;
        if ( ObjectProperties < 0 )
          goto LABEL_41;
        rguid = *(GUID *)*(_QWORD *)(*(_QWORD *)&v29[16] + 40LL);
        StringFromGUID2(&rguid, sz, 39);
        if ( dword_18055D284 > *(_DWORD *)(v17 + 4) )
        {
          Init_thread_header(&dword_18055D284);
          if ( dword_18055D284 == -1 )
          {
            dword_18055C92C = 0;
            qword_18055C930 = 0LL;
            *(DEVPROPKEY *)byte_18055C918 = DEVPKEY_NAME;
            Init_thread_footer(&dword_18055D284);
          }
        }
        v29[0] = 0;
        CapabilityUtils::CheckForPackageInPrivilegedList(
          StringSid,
          (const unsigned __int16 *)sz,
          (const unsigned __int16 *)v29,
          v21);
        v18 = *(unsigned int *)&v29[4];
        v19 = *(_QWORD *)&v29[16];
        if ( !v29[0] )
        {
          ObjectProperties = -2147467259;
LABEL_41:
          DevFreeObjectProperties(v18, v19);
          *(_DWORD *)&v29[4] = 0;
          goto LABEL_42;
        }
        DevFreeObjectProperties(*(unsigned int *)&v29[4], *(_QWORD *)&v29[16]);
        *(_DWORD *)&v29[4] = 0;
        ObjectProperties = DevGetObjectProperties(2LL, sz, 4LL, 1LL);
        if ( ObjectProperties >= 0 )
        {
          v18 = *(unsigned int *)&v29[4];
          v19 = *(_QWORD *)&v29[16];
          if ( *(_DWORD *)&v29[4] != 1 || *(_DWORD *)(*(_QWORD *)&v29[16] + 16LL) != 10 )
            goto LABEL_39;
          v22 = **(_QWORD **)&v29[16] - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
          if ( **(_QWORD **)&v29[16] == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
            v22 = *(_QWORD *)(*(_QWORD *)&v29[16] + 8LL) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
          if ( v22 || (ObjectProperties = 0, *(_DWORD *)(*(_QWORD *)&v29[16] + 32LL) != 18) )
LABEL_39:
            ObjectProperties = -2147418113;
          if ( ObjectProperties >= 0 )
          {
            v24 = *(_QWORD *)(*(_QWORD *)&v29[16] + 40LL);
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 &v30,
                                 v24,
                                 0xFFFFFFFFFFFFFFFFuLL,
                                 (__int64)v10);
            if ( ObjectProperties >= 0 )
            {
              *a4 = v30;
              v30 = 0LL;
              v32 = 0LL;
              v31 = 0LL;
            }
            DevFreeObjectProperties(*(unsigned int *)&v29[4], *(_QWORD *)&v29[16]);
LABEL_53:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            goto LABEL_55;
          }
          goto LABEL_41;
        }
      }
LABEL_42:
      v23 = -1LL;
      do
        ++v23;
      while ( *((_WORD *)v11 + v23) );
      v11 = (CapabilityUtils *)((char *)v11 + 2 * v23 + 2);
    }
  }
  ObjectProperties = -2147467259;
LABEL_55:
  operator delete(v9);
  return (unsigned int)ObjectProperties;
}
