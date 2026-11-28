/*
 * XREFs of ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180313BFC
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18026F1D0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x180314030 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x18030DE0C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 */

__int64 __fastcall _GetRecommededAndRegisteredApps(const unsigned __int16 *a1, char **a2, int *a3)
{
  int ObjectProperties; // edi
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  int v9; // r9d
  __int64 v10; // rax
  unsigned int v11; // eax
  const WCHAR *v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // eax
  const WCHAR *v17; // r8
  unsigned __int64 v18; // r9
  char **p_pv; // rax
  __int64 v20; // rax
  unsigned int v21; // eax
  __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // rax
  unsigned int v25; // eax
  __int64 v26; // rax
  void *v27; // rbx
  unsigned __int16 *v28; // rsi
  unsigned __int16 *v29; // r14
  unsigned __int16 **v31; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v32; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h]
  unsigned int v37; // [rsp+68h] [rbp-98h]
  __int128 v38; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+80h] [rbp-80h]
  int v40; // [rsp+84h] [rbp-7Ch]
  __int64 v41; // [rsp+88h] [rbp-78h]
  __int128 v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A4h] [rbp-5Ch]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  __int128 v46; // [rsp+B0h] [rbp-50h]
  int v47; // [rsp+C0h] [rbp-40h]
  int v48; // [rsp+C4h] [rbp-3Ch]
  __int64 v49; // [rsp+C8h] [rbp-38h]
  __int128 v50; // [rsp+D0h] [rbp-30h]
  int v51; // [rsp+E0h] [rbp-20h]
  int v52; // [rsp+E4h] [rbp-1Ch]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  __int128 v54; // [rsp+F0h] [rbp-10h]
  int v55; // [rsp+100h] [rbp+0h]
  int v56; // [rsp+104h] [rbp+4h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  __int128 v58; // [rsp+110h] [rbp+10h]
  int v59; // [rsp+120h] [rbp+20h]
  int v60; // [rsp+124h] [rbp+24h]
  __int64 v61; // [rsp+128h] [rbp+28h]

  *a3 = 0;
  v39 = 115;
  v43 = 116;
  v47 = 112;
  v38 = DEVPKEY_DeviceContainer_AutoPlay_Handler;
  v51 = 114;
  v42 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v55 = 113;
  v46 = DEVPKEY_DeviceContainer_AutoPlay_ApplicationID;
  v59 = 118;
  v50 = DEVPKEY_DeviceContainer_AutoPlay_AutoplayType;
  v40 = 0;
  v54 = DEVPKEY_DeviceContainer_AutoPlay_Verb;
  *a2 = 0LL;
  v41 = 0LL;
  v58 = DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
  v44 = 0;
  v45 = 0LL;
  v48 = 0;
  v49 = 0LL;
  v52 = 0;
  v53 = 0LL;
  v56 = 0;
  v57 = 0LL;
  v60 = 0;
  v61 = 0LL;
  v31 = (unsigned __int16 **)&v38;
  ObjectProperties = DevGetObjectProperties(2LL, a1, 4LL);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  v6 = v36;
  v7 = 0;
  pv = 0LL;
  v8 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  while ( v7 < v37 )
  {
    v9 = *(_DWORD *)(v8 + v6 + 16);
    if ( v9 != 115 )
      goto LABEL_68;
    v10 = *(_QWORD *)(v6 + 48LL * (int)v7) - DEVPKEY_DeviceContainer_AutoPlay_Handler;
    if ( !v10 )
      v10 = *(_QWORD *)(v6 + 48LL * (int)v7 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_Handler + 1);
    if ( !v10
      && *(_DWORD *)(v8 + v6 + 32) == 18
      && (v11 = *(_DWORD *)(v8 + v6 + 36)) != 0
      && (v12 = *(const WCHAR **)(v8 + v6 + 40)) != 0LL )
    {
      v13 = _AllocStringWorker<CTCoAllocPolicy>(v6, 6LL * (int)v7, v12, (unsigned __int64)v11 >> 1, (__int64)v31, a2);
    }
    else
    {
LABEL_68:
      if ( v9 != 116 )
        goto LABEL_69;
      v14 = 6LL * (int)v7;
      v15 = *(_QWORD *)(v6 + 48LL * (int)v7) - DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      if ( !v15 )
        v15 = *(_QWORD *)(v6 + 48LL * (int)v7 + 8)
            - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
      if ( !v15
        && *(_DWORD *)(v8 + v6 + 32) == 18
        && (v16 = *(_DWORD *)(v8 + v6 + 36)) != 0
        && (v17 = *(const WCHAR **)(v8 + v6 + 40)) != 0LL )
      {
        v18 = v16;
        p_pv = (char **)&pv;
      }
      else
      {
LABEL_69:
        if ( v9 != 112 )
          goto LABEL_70;
        v14 = 6LL * (int)v7;
        v20 = *(_QWORD *)(v6 + 48LL * (int)v7) - DEVPKEY_DeviceContainer_AutoPlay_ApplicationID;
        if ( !v20 )
          v20 = *(_QWORD *)(v6 + 48LL * (int)v7 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_ApplicationID + 1);
        if ( !v20
          && *(_DWORD *)(v8 + v6 + 32) == 18
          && (v21 = *(_DWORD *)(v8 + v6 + 36)) != 0
          && (v17 = *(const WCHAR **)(v8 + v6 + 40)) != 0LL )
        {
          v18 = v21;
          p_pv = (char **)&v34;
        }
        else
        {
LABEL_70:
          if ( v9 != 114 )
            goto LABEL_71;
          v14 = 6LL * (int)v7;
          v22 = *(_QWORD *)(v6 + 48LL * (int)v7) - DEVPKEY_DeviceContainer_AutoPlay_AutoplayType;
          if ( !v22 )
            v22 = *(_QWORD *)(v6 + 48LL * (int)v7 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_AutoplayType + 1);
          if ( !v22
            && *(_DWORD *)(v8 + v6 + 32) == 18
            && (v23 = *(_DWORD *)(v8 + v6 + 36)) != 0
            && (v17 = *(const WCHAR **)(v8 + v6 + 40)) != 0LL )
          {
            v18 = v23;
            p_pv = (char **)&v35;
          }
          else
          {
LABEL_71:
            if ( v9 != 113 )
              goto LABEL_46;
            v14 = 6LL * (int)v7;
            v24 = *(_QWORD *)(v6 + 48LL * (int)v7) - DEVPKEY_DeviceContainer_AutoPlay_Verb;
            if ( !v24 )
              v24 = *(_QWORD *)(v6 + 48LL * (int)v7 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_Verb + 1);
            if ( v24
              || *(_DWORD *)(v8 + v6 + 32) != 18
              || (v25 = *(_DWORD *)(v8 + v6 + 36)) == 0
              || (v17 = *(const WCHAR **)(v8 + v6 + 40)) == 0LL )
            {
LABEL_46:
              if ( v9 == 118 )
              {
                v26 = *(_QWORD *)(v6 + 48LL * (int)v7) - DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
                if ( !v26 )
                  v26 = *(_QWORD *)(v6 + 48LL * (int)v7 + 8)
                      - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled + 1);
                if ( !v26 && *(_DWORD *)(v8 + v6 + 32) == 17 && *(_DWORD *)(v8 + v6 + 36) && *(_QWORD *)(v8 + v6 + 40) )
                  *a3 = **(_BYTE **)(v8 + v6 + 40) == 0xFF;
              }
              goto LABEL_54;
            }
            v18 = v25;
            p_pv = (char **)&v32;
          }
        }
      }
      v13 = _AllocStringWorker<CTCoAllocPolicy>(v6, v14, v17, v18 >> 1, (__int64)v31, p_pv);
    }
    v6 = v36;
    ObjectProperties = v13;
LABEL_54:
    ++v7;
    v8 += 48LL;
    if ( ObjectProperties < 0 )
      break;
  }
  v27 = pv;
  v28 = v34;
  v29 = v35;
  if ( *a2 )
  {
    ObjectProperties = 0;
  }
  else if ( pv && v34 && v35 && v32 )
  {
    ObjectProperties = ComputeRecommendedHandler(
                         (const unsigned __int16 *)pv,
                         (char *)v34,
                         (char *)v35,
                         (char *)v32,
                         (unsigned __int16 **)a2);
  }
  else if ( !*a3 )
  {
    ObjectProperties = -2147024894;
  }
  CoTaskMemFree(v27);
  CoTaskMemFree(v28);
  CoTaskMemFree(v29);
  CoTaskMemFree(v32);
  DevFreeObjectProperties(v37);
  return (unsigned int)ObjectProperties;
}
