/*
 * XREFs of ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x140063314
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400068B0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x14004E952 (memcmp_0.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilitypCompareConfiguration(HKEY hKey, HKEY a2)
{
  void *lpData; // rsi
  void *v5; // rdi
  unsigned __int32 v6; // ebx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  DWORD v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD Type; // [rsp+34h] [rbp-34h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v13; // [rsp+40h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+88h] [rbp+20h] BYREF

  lpData = 0LL;
  v12 = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  cbData = 0;
  lpcbData = 0;
  Type = 0;
  v10 = 0;
  v6 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 16LL;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v6);
      goto LABEL_30;
    }
    goto LABEL_30;
  }
  lpData = WLAlloc(cbData);
  v12 = lpData;
  if ( !lpData )
  {
LABEL_8:
    v6 = 14;
    goto LABEL_30;
  }
  v6 = RegQueryValueExW(hKey, L"Configuration", 0LL, &Type, (LPBYTE)lpData, &cbData);
  if ( !v6 )
  {
    v6 = RegQueryValueExW(a2, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 18LL;
        goto LABEL_6;
      }
      goto LABEL_30;
    }
    v5 = WLAlloc(lpcbData);
    v13 = v5;
    if ( v5 )
    {
      v6 = RegQueryValueExW(a2, L"Configuration", 0LL, &v10, (LPBYTE)v5, &lpcbData);
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 19LL;
          goto LABEL_6;
        }
      }
      else if ( Type == v10 && cbData == lpcbData && !memcmp_0(lpData, v5, cbData) )
      {
        v6 = 0;
      }
      else
      {
        v6 = 13;
      }
      goto LABEL_30;
    }
    goto LABEL_8;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 17LL;
    goto LABEL_6;
  }
LABEL_30:
  if ( lpData )
    UHHeapFree(&v12);
  if ( v5 )
    UHHeapFree(&v13);
  return v6;
}
