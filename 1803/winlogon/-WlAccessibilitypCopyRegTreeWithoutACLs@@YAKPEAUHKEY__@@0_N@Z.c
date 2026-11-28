/*
 * XREFs of ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z @ 0x14000FF6C
 * Callers:
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14000FE08 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 * Callees:
 *     ?WlAccessibilitypDuplicateKeyValues@@YAKPEAUHKEY__@@0@Z @ 0x140010424 (-WlAccessibilitypDuplicateKeyValues@@YAKPEAUHKEY__@@0@Z.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall WlAccessibilitypCopyRegTreeWithoutACLs(HKEY hKey, HKEY a2)
{
  DWORD v4; // esi
  WCHAR *v5; // rdi
  unsigned __int32 v6; // ebx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  LSTATUS v9; // eax
  HKEY hKeya; // [rsp+68h] [rbp-40h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-38h] BYREF
  WCHAR *v13; // [rsp+78h] [rbp-30h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+C0h] [rbp+18h] BYREF
  DWORD cchName; // [rsp+C8h] [rbp+20h] BYREF

  cbMaxSubKeyLen = 0;
  cchName = 0;
  v4 = 0;
  v5 = 0LL;
  v13 = 0LL;
  phkResult = 0LL;
  hKeya = 0LL;
  v6 = WlAccessibilitypDuplicateKeyValues(hKey, a2);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 23LL;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v6);
    }
  }
  else
  {
    v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 24LL;
        goto LABEL_6;
      }
    }
    else
    {
      v5 = (WCHAR *)WLAlloc(2LL * ++cbMaxSubKeyLen);
      v13 = v5;
      if ( v5 )
      {
        while ( 1 )
        {
          cchName = cbMaxSubKeyLen;
          v9 = RegEnumKeyExW(hKey, v4, v5, &cchName, 0LL, 0LL, 0LL, 0LL);
          v6 = v9;
          if ( v9 == 259 )
          {
            v6 = 0;
            goto LABEL_37;
          }
          if ( v9 )
            break;
          v6 = RegCreateKeyExW(a2, v5, 0, 0LL, 1u, 0xF003Fu, 0LL, &phkResult, 0LL);
          if ( v6 )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 26LL;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          v6 = RegOpenKeyExW(hKey, v5, 0, 0x20019u, &hKeya);
          if ( v6 )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 27LL;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          v6 = WlAccessibilitypDuplicateKeyValues(hKeya, phkResult);
          if ( v6 )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 28LL;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          RegCloseKey(hKeya);
          hKeya = 0LL;
          RegCloseKey(phkResult);
          phkResult = 0LL;
          ++v4;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 25LL;
          goto LABEL_6;
        }
      }
      else
      {
        v6 = 14;
      }
    }
  }
LABEL_37:
  if ( hKeya )
    RegCloseKey(hKeya);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v5 )
    UHHeapFree(&v13);
  return v6;
}
