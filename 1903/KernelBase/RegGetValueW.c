/*
 * XREFs of RegGetValueW @ 0x1800318C0
 * Callers:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000A2BC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     RegLoadMUIStringW @ 0x180015380 (RegLoadMUIStringW.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180026A20 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180027260 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180027554 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     SHRegQueryUSValueW @ 0x180035C10 (SHRegQueryUSValueW.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180060078 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     common_GetAcceptLanguages @ 0x18006B6EC (common_GetAcceptLanguages.c)
 *     GetPersistedRegistryValueW @ 0x18006D7A0 (GetPersistedRegistryValueW.c)
 *     SHRegWriteUSValueW @ 0x180073EB0 (SHRegWriteUSValueW.c)
 *     GetRegistryValueWithFallbackW @ 0x18007E1B0 (GetRegistryValueWithFallbackW.c)
 *     _lambda_b20319b4d2e6f49124a35ca7b2693175_::operator() @ 0x18008F88C (_lambda_b20319b4d2e6f49124a35ca7b2693175_--operator().c)
 *     UrlFixupW @ 0x1800C1210 (UrlFixupW.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800DB738 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800DC60C (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     GetExtensionProperty2 @ 0x1800E0E40 (GetExtensionProperty2.c)
 *     TelpReadRegistryDword @ 0x1800EE3A4 (TelpReadRegistryDword.c)
 *     TelGetNumericPolicy @ 0x1800EE458 (TelGetNumericPolicy.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     NullTerminateRegExpandSzString @ 0x180063014 (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x180063444 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x180070FAC (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

LSTATUS __stdcall RegGetValueW(
        HKEY hkey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  size_t v11; // r8
  DWORD v12; // eax
  DWORD *v13; // r13
  LPDWORD lpcbData; // rax
  unsigned int *v15; // r15
  LSTATUS Value; // edi
  DWORD *v17; // rcx
  unsigned int v18; // edx
  DWORD v19; // eax
  DWORD *v20; // rcx
  LPDWORD v21; // rbp
  LPDWORD v22; // rax
  unsigned int v24; // r9d
  __int64 v25; // r8
  int v26; // r13d
  DWORD v27; // eax
  DWORD v28; // eax
  DWORD v29; // eax
  DWORD v30; // eax
  LSTATUS v31; // eax
  DWORD v32; // eax
  int v33; // [rsp+40h] [rbp-68h] BYREF
  int v34; // [rsp+44h] [rbp-64h] BYREF
  char v35; // [rsp+48h] [rbp-60h] BYREF
  DWORD *v36; // [rsp+50h] [rbp-58h]
  HKEY hKey; // [rsp+58h] [rbp-50h] BYREF
  HKEY v38; // [rsp+60h] [rbp-48h]
  DWORD *v39; // [rsp+B0h] [rbp+8h]
  DWORD v40; // [rsp+C8h] [rbp+20h]
  DWORD v41; // [rsp+C8h] [rbp+20h]
  unsigned int pvDataa; // [rsp+D8h] [rbp+30h]

  if ( pvData && pcbData )
    v11 = *pcbData;
  else
    v11 = 0LL;
  v12 = dwFlags & 0x30000;
  pvDataa = v11;
  if ( !hkey || !(_WORD)dwFlags || pvData && !pcbData || v12 && ((v12 - 1) & v12) != 0 )
  {
    Value = 87;
    goto LABEL_48;
  }
  if ( !lpSubKey || !*lpSubKey )
  {
    v34 = 0;
    if ( pvData )
      v40 = *pcbData;
    else
      v40 = 0;
    v13 = (DWORD *)&v35;
    if ( pdwType )
      v13 = pdwType;
    lpcbData = (LPDWORD)&v34;
    v36 = v13;
    if ( pcbData )
      lpcbData = pcbData;
    v15 = lpcbData;
    v38 = (HKEY)lpcbData;
    if ( lpcbData == (LPDWORD)&v34 )
      v15 = 0LL;
    Value = RegQueryValueExW(hkey, lpValue, 0LL, v13, (LPBYTE)pvData, lpcbData);
    if ( !*v13 )
      goto LABEL_22;
    if ( *v13 != 1 )
    {
      if ( *v13 == 2 )
      {
        v30 = dwFlags & 0x10000000;
        if ( v15 )
        {
          if ( v30 )
            v31 = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v15, v40, Value, 0);
          else
            v31 = NullTerminateRegExpandSzString(hkey, lpValue, v13, pvData, v15, v40, Value, 0, v33);
          Value = v31;
          v30 = dwFlags & 0x10000000;
        }
        if ( !v30 )
        {
          v17 = v36;
          *v36 = 1;
          goto LABEL_23;
        }
      }
      else if ( *v13 == 7 && v15 )
      {
        Value = NullTerminateRegMultiSzString((_DWORD)pvData, (_DWORD)v15, v40, Value, 0);
      }
      goto LABEL_22;
    }
    if ( !v15 )
    {
LABEL_22:
      v17 = v13;
LABEL_23:
      v18 = *(_DWORD *)v38;
      if ( Value && Value != 234 )
        goto LABEL_46;
      v19 = *v17;
      if ( *v17 == 1 )
      {
        if ( (dwFlags & 2) != 0 )
          goto LABEL_46;
      }
      else if ( v19 == 4 )
      {
        if ( (dwFlags & 0x10) != 0 )
          goto LABEL_46;
      }
      else if ( v19 )
      {
        v27 = v19 - 2;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            v29 = v28 - 4;
            if ( v29 )
            {
              if ( v29 == 4 )
              {
                if ( (dwFlags & 0x40) != 0 )
                  goto LABEL_46;
              }
              else if ( (unsigned __int16)dwFlags == 0xFFFF )
              {
                goto LABEL_46;
              }
            }
            else if ( (dwFlags & 0x20) != 0 )
            {
              goto LABEL_46;
            }
          }
          else if ( (dwFlags & 8) != 0 )
          {
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( v18 > 8 )
                Value = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && v18 > 4 )
            {
              Value = 1629;
            }
LABEL_46:
            if ( !Value )
              return Value;
            goto LABEL_47;
          }
        }
        else if ( (dwFlags & 4) != 0 )
        {
          goto LABEL_46;
        }
      }
      else if ( (dwFlags & 1) != 0 )
      {
        goto LABEL_46;
      }
      Value = 1630;
      goto LABEL_46;
    }
    if ( Value )
    {
      if ( Value != 234 )
      {
LABEL_65:
        v17 = v36;
        goto LABEL_23;
      }
    }
    else if ( pvData )
    {
      v24 = *v15;
      v25 = *v15 >> 1;
      if ( !(_DWORD)v25 || *((_WORD *)pvData + (unsigned int)(v25 - 1)) )
      {
        v26 = 1;
        if ( (int)v25 + 1 > v40 >> 1 || (int)v25 + 1 < (unsigned int)v25 )
        {
          Value = 234;
        }
        else
        {
          *((_WORD *)pvData + v25) = 0;
          v24 = *v15;
        }
      }
      else
      {
        v26 = 0;
      }
      if ( v24 <= 2 * ((int)v25 + v26) )
        v24 = 2 * (v25 + v26);
      *v15 = v24;
      goto LABEL_65;
    }
    *v15 += 2;
    goto LABEL_65;
  }
  Value = RegOpenKeyExInternalW(hkey, lpSubKey, (__int64)&hKey, 0LL);
  if ( !Value )
  {
    v38 = hKey;
    v33 = 0;
    if ( pvData )
      v41 = *pcbData;
    else
      v41 = 0;
    v20 = (DWORD *)&v35;
    v21 = (LPDWORD)&v33;
    if ( pdwType )
      v20 = pdwType;
    v39 = v20;
    if ( pcbData )
      v21 = pcbData;
    v22 = v21;
    if ( v21 == (LPDWORD)&v33 )
      v22 = 0LL;
    v36 = v22;
    Value = RegQueryValueExW(hKey, lpValue, 0LL, v20, (LPBYTE)pvData, v21);
    if ( !*v39 )
      goto LABEL_41;
    if ( *v39 == 1 )
    {
      if ( v36 )
        Value = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v36, v41, Value, 0);
      goto LABEL_41;
    }
    if ( *v39 != 2 )
    {
      if ( *v39 == 7 && v36 )
        Value = NullTerminateRegMultiSzString((_DWORD)pvData, (_DWORD)v36, v41, Value, 0);
      goto LABEL_41;
    }
    v32 = dwFlags & 0x10000000;
    if ( v36 )
    {
      if ( !v32 )
      {
        Value = NullTerminateRegExpandSzString(v38, lpValue, v39, pvData, v36, v41, Value, 0, v33);
        goto LABEL_108;
      }
      Value = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v36, v41, Value, 0);
      v32 = dwFlags & 0x10000000;
    }
    if ( v32 )
    {
LABEL_41:
      if ( !Value || Value == 234 )
      {
        if ( *v39 == 4 )
        {
          if ( (dwFlags & 0x10) == 0 )
LABEL_123:
            Value = 1630;
        }
        else
        {
          switch ( *v39 )
          {
            case 0u:
              if ( (dwFlags & 1) == 0 )
                goto LABEL_123;
              break;
            case 1u:
              if ( (dwFlags & 2) == 0 )
                Value = 1630;
              break;
            case 2u:
              if ( (dwFlags & 4) == 0 )
                goto LABEL_123;
              break;
            case 3u:
              if ( (dwFlags & 8) == 0 )
                goto LABEL_123;
              if ( (unsigned __int16)dwFlags == 72 )
              {
                if ( *v21 > 8 )
                  Value = 1629;
              }
              else if ( (unsigned __int16)dwFlags == 24 && *v21 > 4 )
              {
                Value = 1629;
              }
              break;
            case 7u:
              if ( (dwFlags & 0x20) == 0 )
                goto LABEL_123;
              break;
            case 0xBu:
              if ( (dwFlags & 0x40) == 0 )
                goto LABEL_123;
              break;
            default:
              if ( (unsigned __int16)dwFlags != 0xFFFF )
                goto LABEL_123;
              break;
          }
        }
      }
      RegCloseKey(hKey);
      goto LABEL_46;
    }
LABEL_108:
    *v39 = 1;
    goto LABEL_41;
  }
LABEL_47:
  v11 = pvDataa;
LABEL_48:
  if ( (dwFlags & 0x20000000) != 0 && (_DWORD)v11 )
    memset_0(pvData, 0, v11);
  return Value;
}
