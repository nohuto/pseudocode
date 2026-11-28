/*
 * XREFs of ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x18026D214
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180269CF4 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     RegGetValueString @ 0x1801F445C (RegGetValueString.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x18026B6A0 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 */

void __fastcall __noreturn CAutoPlayParams::_SaveKnownCustomEventInfo(
        CAutoPlayParams *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  CAutoPlayParams *v5; // rcx
  __int64 v6; // rax
  CLSID *v7; // rax
  __int64 v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rdx
  const WCHAR *v13; // r8
  unsigned __int64 v14; // r9
  char **p_lpData; // rax
  __int64 v16; // rdx
  BYTE *v17; // r14
  BYTE *v18; // rsi
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  int v27; // eax
  LSTATUS v28; // eax
  signed int v29; // ebx
  __int64 v30; // rax
  LSTATUS v31; // eax
  signed int v32; // ebx
  __int64 v33; // rbx
  unsigned __int64 v34; // rbx
  unsigned __int16 *v35; // r15
  const BYTE *v36; // rcx
  __int64 v37; // rax
  LSTATUS v38; // eax
  signed int v39; // ebx
  __int64 v40; // rax
  LSTATUS v41; // eax
  signed int v42; // ebx
  DEVPROPKEY *dwOptions; // [rsp+20h] [rbp-E0h]
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v47; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+7Ch] [rbp-84h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  unsigned int v51; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  DEVPROPKEY v53; // [rsp+A0h] [rbp-60h] BYREF
  int v54; // [rsp+B4h] [rbp-4Ch]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  DEVPROPKEY v56; // [rsp+C0h] [rbp-40h]
  int v57; // [rsp+D4h] [rbp-2Ch]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  OLECHAR v59[40]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[40]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD SubKey[10]; // [rsp+180h] [rbp+80h] BYREF
  int v62; // [rsp+220h] [rbp+120h]
  _BYTE v63[364]; // [rsp+224h] [rbp+124h] BYREF

  pclsid = GUID_NULL;
  StringFromGUID2(a2, sz, 39);
  v48 = 1;
  v49 = 1;
  v50 = 0LL;
  v47 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  if ( (int)DevGetObjectProperties(1LL, a3, 0LL) >= 0 )
  {
    if ( v51 == 1 && *(_DWORD *)(v46 + 16) == 1 )
    {
      v6 = *(_QWORD *)v46 - DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
      if ( *(_QWORD *)v46 == (_QWORD)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid )
        v6 = *(_QWORD *)(v46 + 8) - *((_QWORD *)&DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid + 1);
      if ( !v6 && *(_DWORD *)(v46 + 32) == 13 )
      {
        if ( *(_DWORD *)(v46 + 36) )
        {
          v7 = *(CLSID **)(v46 + 40);
          if ( v7 )
            pclsid = *v7;
        }
      }
    }
    DevFreeObjectProperties(v51);
  }
  v8 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v8 )
    goto LABEL_20;
  v9 = (int)CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v5, sz, (char *)v59) < 0
     ? CoCreateGuid(&pclsid)
     : CLSIDFromString(v59, &pclsid);
  if ( v9 >= 0 )
  {
    memset_0(&v53, 0, 0x30uLL);
    *(_QWORD *)&v56.fmtid.Data1 = 0x100000000DLL;
    *(_QWORD *)v56.fmtid.Data4 = &pclsid;
    v53.pid = 1;
    v53.fmtid = (DEVPROPGUID)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
    v54 = 1;
    v55 = 0LL;
    if ( (int)DevSetObjectProperties(1LL, a3, 1LL, &v53, &v47, &v51, &v46) >= 0 )
    {
LABEL_20:
      StringFromGUID2(&pclsid, v59, 39);
      v53 = DEVPKEY_NAME;
      v56 = DEVPKEY_DeviceContainer_Icon;
      dwOptions = &v53;
      v54 = 0;
      v55 = 0LL;
      v57 = 0;
      v58 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, sz, 0LL) < 0 )
        goto LABEL_80;
      if ( v51 == 2 )
      {
        lpData = 0LL;
        v10 = 0;
        hKey = 0LL;
        v11 = -1LL;
        while ( 1 )
        {
          if ( *(_DWORD *)(v46 + 48LL * v10 + 16) != 10 )
            goto LABEL_84;
          v12 = *(_QWORD *)(v46 + 48LL * v10) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
          if ( !v12 )
            v12 = *(_QWORD *)(v46 + 48LL * v10 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
          if ( !v12 && (v13 = *(const WCHAR **)(v46 + 48LL * v10 + 40)) != 0LL )
          {
            v14 = -1LL;
            do
              ++v14;
            while ( v13[v14] );
            p_lpData = (char **)&lpData;
          }
          else
          {
LABEL_84:
            if ( *(_DWORD *)(v46 + 48LL * v10 + 16) != 57 )
              goto LABEL_40;
            v16 = *(_QWORD *)(v46 + 48LL * v10) - *(_QWORD *)&DEVPKEY_DeviceContainer_Icon.fmtid.Data1;
            if ( !v16 )
              v16 = *(_QWORD *)(v46 + 48LL * v10 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Icon.fmtid.Data4;
            if ( v16 )
              goto LABEL_40;
            v13 = *(const WCHAR **)(v46 + 48LL * v10 + 40);
            if ( !v13 )
              goto LABEL_40;
            v14 = -1LL;
            do
              ++v14;
            while ( v13[v14] );
            p_lpData = (char **)&hKey;
          }
          _AllocStringWorker<CTCoAllocPolicy>(6LL * v10, 0LL, v13, v14, (__int64)dwOptions, p_lpData);
LABEL_40:
          if ( ++v10 >= v51 )
          {
            v17 = lpData;
            v18 = (BYTE *)hKey;
            if ( lpData && hKey )
            {
              v19 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              v20 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[1] = v19;
              v21 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[2] = v20;
              v22 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[3] = v21;
              v23 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[4] = v22;
              v24 = *(_OWORD *)L"er\\AutoplayHandlers\\KnownDevices\\";
              SubKey[5] = v23;
              v25 = *(_OWORD *)L"ers\\KnownDevices\\";
              SubKey[6] = v24;
              SubKey[7] = *(_OWORD *)L"layHandlers\\KnownDevices\\";
              v26 = *(_OWORD *)L"nDevices\\";
              v27 = *(_DWORD *)L"\\";
              SubKey[8] = v25;
              SubKey[9] = v26;
              v62 = v27;
              memset_0(v63, 0, 0x164uLL);
              if ( (int)StringCchCatW((unsigned __int16 *)SubKey, 260LL, (char *)v59) >= 0 )
              {
                v28 = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, 0LL);
                v29 = v28;
                if ( v28 > 0 )
                  v29 = (unsigned __int16)v28 | 0x80070000;
                if ( v29 >= 0 )
                {
                  v30 = -1LL;
                  do
                    ++v30;
                  while ( sz[v30] );
                  v31 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * v30 + 2);
                  v32 = v31;
                  if ( v31 > 0 )
                    v32 = (unsigned __int16)v31 | 0x80070000;
                  if ( v32 >= 0 )
                  {
                    v33 = -1LL;
                    do
                      ++v33;
                    while ( *(_WORD *)(*((_QWORD *)this + 4) + 2 * v33) );
                    v34 = v33 + 1;
                    v35 = (unsigned __int16 *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v34, 2uLL));
                    if ( !(unsigned int)RegGetValueString(hKey, 0LL, L"CustomEvent", v35, v34)
                      || StrCmpIW(v35, *((PCWSTR *)this + 4)) )
                    {
                      if ( (int)StringCchPrintfW(
                                  (unsigned __int16 *)SubKey,
                                  260LL,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                  L"UserChosenExecuteHandlers",
                                  v59) >= 0 )
                        RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                      if ( (int)StringCchPrintfW(
                                  (unsigned __int16 *)SubKey,
                                  260LL,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                  L"EventHandlersDefaultSelection",
                                  v59) >= 0 )
                        RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                    }
                    CZeroInitNew::operator delete(v35);
                    v36 = (const BYTE *)*((_QWORD *)this + 4);
                    v37 = -1LL;
                    do
                      ++v37;
                    while ( *(_WORD *)&v36[2 * v37] );
                    v38 = RegSetValueExW(hKey, L"CustomEvent", 0, 1u, v36, 2 * v37 + 2);
                    v39 = v38;
                    if ( v38 > 0 )
                      v39 = (unsigned __int16)v38 | 0x80070000;
                    if ( v39 >= 0 )
                    {
                      v40 = -1LL;
                      do
                        ++v40;
                      while ( *(_WORD *)&v17[2 * v40] );
                      v41 = RegSetValueExW(hKey, L"Label", 0, 1u, v17, 2 * v40 + 2);
                      v42 = v41;
                      if ( v41 > 0 )
                        v42 = (unsigned __int16)v41 | 0x80070000;
                      if ( v42 >= 0 )
                      {
                        do
                          ++v11;
                        while ( *(_WORD *)&v18[2 * v11] );
                        RegSetValueExW(hKey, L"Icon", 0, 2u, v18, 2 * v11 + 2);
                      }
                    }
                  }
                  RegCloseKey(hKey);
                }
              }
            }
            else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x10u,
                (__int64)&WPP_5a0cbd7c211a33a2b1d8a6bb7ccb8b6d_Traceguids);
            }
            CoTaskMemFree(v17);
            CoTaskMemFree(v18);
            goto LABEL_80;
          }
        }
      }
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_5a0cbd7c211a33a2b1d8a6bb7ccb8b6d_Traceguids);
      }
LABEL_80:
      if ( v46 )
        DevFreeObjectProperties(v51);
    }
  }
}
