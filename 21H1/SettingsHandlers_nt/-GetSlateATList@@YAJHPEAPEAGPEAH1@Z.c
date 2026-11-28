/*
 * XREFs of ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801DFB64
 * Callers:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005CA68 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z @ 0x1800A5000 (-GrowBuffer@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe_fdf9.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801E19E4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801E1ACC (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801E1B14 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801E1B7C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetSlateATList(__int64 a1, unsigned __int16 **a2, int *a3, int *a4)
{
  int *v4; // r12
  unsigned __int16 **v5; // r15
  HKEY v6; // r13
  char *v7; // rsi
  unsigned __int64 v8; // r14
  int v9; // eax
  __int64 v10; // r9
  HKEY v11; // rcx
  int *v12; // rax
  char *v13; // r8
  int v14; // edx
  int v15; // ecx
  bool v16; // zf
  char *v17; // rax
  unsigned __int64 v18; // rdi
  unsigned __int16 *v19; // rax
  int v20; // edx
  int v21; // ecx
  int v22; // edi
  int v23; // eax
  int *v24; // r9
  int v25; // eax
  unsigned __int64 v26; // rcx
  signed __int64 v27; // rdx
  __int64 v29; // r15
  unsigned __int64 v30; // rdi
  int v31; // [rsp+30h] [rbp-448h]
  HKEY hKey; // [rsp+38h] [rbp-440h] BYREF
  DWORD Type[2]; // [rsp+40h] [rbp-438h] BYREF
  int v34; // [rsp+48h] [rbp-430h]
  DWORD cbData[2]; // [rsp+50h] [rbp-428h] BYREF
  int v36; // [rsp+58h] [rbp-420h]
  char *v37; // [rsp+60h] [rbp-418h] BYREF
  __int64 v38; // [rsp+68h] [rbp-410h]
  unsigned __int64 v39; // [rsp+70h] [rbp-408h]
  int v40; // [rsp+78h] [rbp-400h]
  int v41; // [rsp+80h] [rbp-3F8h] BYREF
  char *v42; // [rsp+88h] [rbp-3F0h]
  int *v43; // [rsp+90h] [rbp-3E8h]
  unsigned __int16 **v44; // [rsp+98h] [rbp-3E0h]
  int *v45; // [rsp+A0h] [rbp-3D8h]
  int *v46; // [rsp+A8h] [rbp-3D0h]
  _QWORD v47[4]; // [rsp+B0h] [rbp-3C8h] BYREF
  _BYTE v48[352]; // [rsp+D0h] [rbp-3A8h] BYREF
  unsigned __int16 v49[256]; // [rsp+230h] [rbp-248h] BYREF

  v47[3] = -2LL;
  v43 = a4;
  v4 = a3;
  v5 = a2;
  v44 = a2;
  v45 = a3;
  v46 = a4;
  v36 = 31;
  if ( !a2 || !a3 )
    return 2147500035LL;
  v31 = 0;
  *a3 = 0;
  v34 = -1;
  v49[0] = 0;
  v6 = 0LL;
  memset(v47, 0, 24);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Accessibility\\SlateLaunch\\", 0, 0x20019u, &hKey) )
  {
    v6 = hKey;
    v47[0] = hKey;
    cbData[0] = 4;
    if ( !RegQueryValueExW(hKey, L"LaunchAT", 0LL, Type, (LPBYTE)&hKey, cbData) && Type[0] == 4 )
    {
      if ( (_DWORD)hKey )
      {
        Type[0] = 256;
        if ( (unsigned int)ATL::CRegKey::QueryStringValue((ATL::CRegKey *)v47, L"ATapp", v49, Type) )
          v49[0] = 0;
      }
    }
  }
  v7 = 0LL;
  v37 = 0LL;
  v8 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0;
  ATManager::ATManager((ATManager *)v48, 0);
  try
  {
    v11 = *(HKEY *)ATManager::GetAccommodations(v48);
    v22 = 0;
LABEL_10:
    v9 = v31;
    while ( v9 >= 0 && v11 )
    {
      v10 = *((_QWORD *)v11 + 2);
      v11 = *(HKEY *)v11;
      hKey = v11;
      *(_QWORD *)Type = v10;
      v12 = *(int **)(v10 + 40);
      if ( *(v12 - 4) <= 0 )
        goto LABEL_10;
      v13 = (char *)((char *)L"SystemSetting" - (char *)v12);
      do
      {
        v14 = *(unsigned __int16 *)&v13[(_QWORD)v12];
        v15 = *(unsigned __int16 *)v12 - v14;
        if ( v15 )
          break;
        v12 = (int *)((char *)v12 + 2);
      }
      while ( v14 );
      v16 = v15 == 0;
      v9 = v31;
      v11 = hKey;
      if ( !v16 )
      {
        *(_QWORD *)cbData = *(_DWORD *)(*(_QWORD *)(v10 + 8) - 16LL) + 1;
        v17 = (char *)CoTaskMemAlloc(2LL * (int)cbData[0]);
        v42 = v17;
        if ( v17 )
        {
          v31 = StringCchCopyW(v17, *(__int64 *)cbData, *(char **)(*(_QWORD *)Type + 8LL));
          if ( v31 < 0 )
            break;
          v18 = v8;
          if ( v8 >= v39 )
          {
            if ( !ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::GrowBuffer(
                    (__int64)&v37,
                    v8 + 1) )
              ATL::AtlThrowImpl(-2147024882);
            v8 = v38;
            v7 = v37;
          }
          *(_QWORD *)&v7[8 * v18] = v42;
          v38 = ++v8;
          if ( !v49[0] )
            goto LABEL_29;
          v19 = v49;
          do
          {
            v20 = *(unsigned __int16 *)((char *)v19 + **(_QWORD **)Type - (_QWORD)v49);
            v21 = *v19 - v20;
            if ( v21 )
              break;
            ++v19;
          }
          while ( v20 );
          if ( v21 )
          {
LABEL_29:
            v22 = v38;
          }
          else
          {
            v22 = v38;
            v34 = v38 - 1;
          }
          if ( v8 == 31 )
            break;
          v9 = v31;
        }
        else
        {
          v9 = -2147024882;
          v31 = -2147024882;
        }
        v11 = hKey;
      }
    }
    ATManager::~ATManager((ATManager *)v48);
    v23 = v31;
    v24 = v43;
  }
  catch ( ATL::CAtlException v41 )
  {
    LODWORD(hKey) = v41;
    v23 = v41;
    v31 = v41;
    v6 = (HKEY)v47[0];
    v8 = v38;
    v22 = v38;
    v7 = v37;
    v5 = v44;
    v4 = v45;
    v24 = v46;
  }
  if ( v23 < 0 )
  {
    *v4 = 0;
    v29 = v22;
    if ( v22 > 0 )
    {
      v30 = 0LL;
      do
      {
        if ( v30 >= v8 )
LABEL_56:
          ATL::AtlThrowImpl(-2147024809);
        CoTaskMemFree(*(LPVOID *)&v7[8 * v30++]);
      }
      while ( (__int64)v30 < v29 );
    }
  }
  else if ( v22 > 0 )
  {
    v25 = v22;
    if ( v36 < v22 )
      v25 = 31;
    v26 = 0LL;
    v27 = v7 - (char *)v5;
    do
    {
      if ( v26 >= v8 )
        goto LABEL_56;
      *v5 = *(unsigned __int16 **)((char *)v5 + v27);
      ++v26;
      ++v5;
    }
    while ( (__int64)v26 < v25 );
    *v4 = v22;
    if ( v24 )
      *v24 = v34;
  }
  if ( v7 )
    free(v7);
  if ( v6 )
    RegCloseKey(v6);
  return (unsigned int)v31;
}
