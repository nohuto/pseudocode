/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x180320A18
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18031E440 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180031BFC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  size_t v4; // r12
  __int64 v6; // rdx
  unsigned __int16 *v7; // rsi
  void *v8; // r14
  __int64 v9; // rdx
  HRESULT ObjectProperties; // edi
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r8d
  __int64 v14; // rdx
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // r9
  char **v17; // rax
  __int64 v18; // rdx
  unsigned __int64 *v20; // [rsp+20h] [rbp-B9h]
  unsigned __int16 *v21; // [rsp+40h] [rbp-99h] BYREF
  void *v22; // [rsp+48h] [rbp-91h] BYREF
  __int64 v23; // [rsp+50h] [rbp-89h]
  unsigned int v24; // [rsp+58h] [rbp-81h]
  LPOLESTR lpsz; // [rsp+60h] [rbp-79h] BYREF
  __int64 v26; // [rsp+68h] [rbp-71h]
  __int64 v27; // [rsp+70h] [rbp-69h]
  IID rclsid; // [rsp+78h] [rbp-61h] BYREF
  DEVPROPKEY v29; // [rsp+88h] [rbp-51h]
  int v30; // [rsp+9Ch] [rbp-3Dh]
  __int64 v31; // [rsp+A0h] [rbp-39h]
  DEVPROPKEY v32; // [rsp+B0h] [rbp-29h] BYREF
  int v33; // [rsp+C4h] [rbp-15h]
  __int64 v34; // [rsp+C8h] [rbp-11h]
  DEVPROPKEY v35; // [rsp+D0h] [rbp-9h]
  int v36; // [rsp+E4h] [rbp+Bh]
  __int64 v37; // [rsp+E8h] [rbp+Fh]

  v3 = 0;
  v4 = a3;
  *a2 = 0;
  v6 = *((_QWORD *)this + 72);
  v7 = 0LL;
  v29 = DEVPKEY_Device_ContainerId;
  v8 = 0LL;
  rclsid = GUID_NULL;
  v30 = 0;
  v31 = 0LL;
  v9 = *(_QWORD *)(v6 + 112);
  v21 = 0LL;
  v22 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, v9, 0LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v24 != 1 || *(_DWORD *)(v23 + 16) != 2 )
      goto LABEL_9;
    v11 = *(_QWORD *)v23 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
    if ( *(_QWORD *)v23 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
      v11 = *(_QWORD *)(v23 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
    if ( !v11 && *(_DWORD *)(v23 + 36) >= 0x10u )
      rclsid = *(IID *)*(_QWORD *)(v23 + 40);
    else
LABEL_9:
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(v24);
    v23 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      v12 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v12 )
      {
        lpsz = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
        v26 = -1LL;
        v27 = -1LL;
        ObjectProperties = StringFromCLSID(&rclsid, &lpsz);
        if ( ObjectProperties >= 0 )
        {
          v32 = DEVPKEY_DeviceContainer_Icon;
          v35 = DEVPKEY_DeviceContainer_MetadataPath;
          v20 = (unsigned __int64 *)&v32;
          v33 = 0;
          v34 = 0LL;
          v36 = 0;
          v37 = 0LL;
          ObjectProperties = DevGetObjectProperties(2LL, lpsz, 0LL);
          if ( ObjectProperties >= 0 )
          {
            v13 = v24;
            if ( v24 == 2 )
            {
              while ( 1 )
              {
                if ( *(_DWORD *)(v23 + 48LL * (unsigned int)v7 + 16) != 57 )
                  goto LABEL_47;
                v14 = *(_QWORD *)(v23 + 48LL * (unsigned int)v7) - *(_QWORD *)&DEVPKEY_DeviceContainer_Icon.fmtid.Data1;
                if ( !v14 )
                  v14 = *(_QWORD *)(v23 + 48LL * (unsigned int)v7 + 8)
                      - *(_QWORD *)DEVPKEY_DeviceContainer_Icon.fmtid.Data4;
                if ( !v14 && (v15 = *(const WCHAR **)(v23 + 48LL * (unsigned int)v7 + 40)) != 0LL )
                {
                  v16 = -1LL;
                  do
                    ++v16;
                  while ( v15[v16] );
                  v17 = (char **)&v21;
                }
                else
                {
LABEL_47:
                  if ( *(_DWORD *)(v23 + 48LL * (unsigned int)v7 + 16) != 71 )
                    goto LABEL_34;
                  v18 = *(_QWORD *)(v23 + 48LL * (unsigned int)v7)
                      - *(_QWORD *)&DEVPKEY_DeviceContainer_MetadataPath.fmtid.Data1;
                  if ( !v18 )
                    v18 = *(_QWORD *)(v23 + 48LL * (unsigned int)v7 + 8)
                        - *(_QWORD *)DEVPKEY_DeviceContainer_MetadataPath.fmtid.Data4;
                  if ( v18 )
                    goto LABEL_34;
                  v15 = *(const WCHAR **)(v23 + 48LL * (unsigned int)v7 + 40);
                  if ( !v15 )
                    goto LABEL_34;
                  v16 = -1LL;
                  do
                    ++v16;
                  while ( v15[v16] );
                  v17 = (char **)&v22;
                }
                _AllocStringWorker<CTCoAllocPolicy>(6LL * (unsigned int)v7, (__int64)v15, v15, v16, (__int64)v20, v17);
                v13 = v24;
LABEL_34:
                LODWORD(v7) = (_DWORD)v7 + 1;
                if ( (unsigned int)v7 >= v13 )
                {
                  v7 = v21;
                  v8 = v22;
                  goto LABEL_37;
                }
              }
            }
            ObjectProperties = -2147418113;
LABEL_37:
            DevFreeObjectProperties(v13);
            v23 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      }
      if ( ObjectProperties >= 0 && v7 && v8 && (int)StringCchCopyExW(a2, v4, v7, 0LL, 0LL, 0x900u) >= 0 )
        v3 = 1;
    }
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v7);
  CoTaskMemFree(v8);
  return v3;
}
