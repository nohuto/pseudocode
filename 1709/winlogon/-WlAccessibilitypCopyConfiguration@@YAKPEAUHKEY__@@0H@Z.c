/*
 * XREFs of ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z @ 0x14004EE78
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DA30 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilitypCopyConfiguration(HKEY hKey, HKEY a2, int a3)
{
  void *lpData; // rdi
  const WCHAR *v6; // rsi
  unsigned __int32 v7; // ebx
  CSession *v8; // rcx
  __int64 v9; // rdx
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  lpData = 0LL;
  v12 = 0LL;
  cbData = 0;
  Type = 0;
  v6 = L"SettingConfiguration";
  if ( !a3 )
    v6 = L"Configuration";
  v7 = RegQueryValueExW(a2, v6, 0LL, 0LL, 0LL, &cbData);
  if ( v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 13LL;
LABEL_8:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v7);
    }
  }
  else
  {
    lpData = WLAlloc(cbData);
    v12 = lpData;
    if ( lpData )
    {
      v7 = RegQueryValueExW(a2, v6, 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v7 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 14LL;
          goto LABEL_8;
        }
      }
      else
      {
        v7 = RegSetValueExW(hKey, v6, 0, Type, (const BYTE *)lpData, cbData);
        if ( v7 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 15LL;
            goto LABEL_8;
          }
        }
        else
        {
          v7 = 0;
        }
      }
    }
    else
    {
      v7 = 14;
    }
  }
  if ( lpData )
    UHHeapFree(&v12);
  return v7;
}
