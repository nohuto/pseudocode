/*
 * XREFs of ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x180088F60
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x180088F04 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CachedShellState::_GetAdvancedSettings(CachedShellState *this)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // edx
  char *v7; // rsi
  LSTATUS v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  LSTATUS v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rax
  int v15; // edx
  int pvData; // [rsp+30h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-3Ch] BYREF
  int v18; // [rsp+38h] [rbp-38h] BYREF
  int v19; // [rsp+3Ch] [rbp-34h] BYREF
  _BYTE v20[12]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+4Ch] [rbp-24h]
  __int64 v22; // [rsp+54h] [rbp-1Ch]
  int v23; // [rsp+5Ch] [rbp-14h]

  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)1);
  v3 = v2;
  if ( v2 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"Hidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      v4 = pvData;
      v5 = *((_QWORD *)this + 1);
      if ( !pvData )
        v4 = 2;
      pvData = v4;
      v6 = 0;
      *(_DWORD *)(v5 + 4) = (v4 == 1) | *(_DWORD *)(v5 + 4) & 0xFFFFFFFE;
      if ( pvData == 2 )
        v6 = 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = v6 | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFFFF7;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowCompColor", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideFileExt", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = (pvData == 0 ? 2 : 0) | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFFFFD;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"DontPrettyPath", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 8)) & 0x100;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowInfoTip", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 11)) & 0x800;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideIcons", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 12)) & 0x1000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"MapNetDrvBtn", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 10)) & 0x400;
    pcbData = 4;
    if ( !SHRestricted(REST_CLASSICSHELL) )
    {
      if ( SHQueryValueExW(v3, L"WebView", 0LL, 0LL, &pvData, &pcbData) )
      {
        v18 = 40;
        if ( (int)SKGetValueW(1LL, L"Streams", L"Settings", &v19, v20, &v18, pvData) >= 0
          && v19 == 3
          && v18 == 40
          && (!v23 || v23 == 3) )
        {
          if ( (v20[0] & 8) == 0 )
            goto LABEL_52;
          v14 = v21 - *(_QWORD *)&GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data1;
          if ( v21 == *(_QWORD *)&GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data1 )
            v14 = v22 - *(_QWORD *)GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data4;
          if ( v14 )
LABEL_52:
            v15 = 0;
          else
            v15 = 0x2000;
          *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = v15 | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFDFFF;
        }
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 13)) & 0x2000;
      }
    }
    pcbData = 4;
    v7 = (char *)this + 8;
    if ( !SHQueryValueExW(v3, L"Filter", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)v7 + 4LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 4LL) ^ (pvData << 14)) & 0x4000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowSuperHidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      v7 = (char *)this + 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 15)) & 0x8000;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"SeparateProcess", 0LL, 0LL, &pvData, &pcbData) )
    {
      v7 = (char *)this + 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= ((unsigned __int8)pvData ^ (unsigned __int8)*(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"NoNetCrawling", 0LL, 0LL, &pvData, &pcbData) )
    {
      v7 = (char *)this + 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 16)) & 0x10000;
    }
    pcbData = 4;
    if ( SHQueryValueExW(v3, L"AutoCheckSelect", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*((_QWORD *)this + 1)
                                                                                                  + 32LL) & 0xFFFFFFF7;
    else
      *(_DWORD *)(*(_QWORD *)v7 + 32LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 32LL) ^ (8 * pvData)) & 8;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"IconsOnly", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)v7 + 32LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 32LL) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    v8 = SHQueryValueExW(v3, L"ShowTypeOverlay", 0LL, 0LL, &pvData, &pcbData);
    v9 = *((_QWORD *)this + 1);
    if ( v8 )
      v10 = *(_DWORD *)(v9 + 32) | 0x20;
    else
      v10 = *(_DWORD *)(v9 + 32) ^ (*(_DWORD *)(v9 + 32) ^ (32 * pvData)) & 0x20;
    *(_DWORD *)(v9 + 32) = v10;
    pcbData = 4;
    v11 = SHQueryValueExW(v3, L"ShowStatusBar", 0LL, 0LL, &pvData, &pcbData);
    v12 = *((_QWORD *)this + 1);
    if ( v11 )
      v13 = *(_DWORD *)(v12 + 32) | 0x40;
    else
      v13 = *(_DWORD *)(v12 + 32) ^ (*(_DWORD *)(v12 + 32) ^ (pvData << 6)) & 0x40;
    *(_DWORD *)(v12 + 32) = v13;
    RegCloseKey(v3);
  }
}
