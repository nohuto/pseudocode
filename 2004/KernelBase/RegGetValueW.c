/*
 * XREFs of RegGetValueW @ 0x18002E350
 * Callers:
 *     RegLoadMUIStringW @ 0x180014590 (RegLoadMUIStringW.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180017A34 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180017E0C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800452A8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     SHRegQueryUSValueW @ 0x18004A470 (SHRegQueryUSValueW.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x18005D6B4 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     GetPersistedRegistryValueW @ 0x180069910 (GetPersistedRegistryValueW.c)
 *     common_GetAcceptLanguages @ 0x18006F72C (common_GetAcceptLanguages.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18007043C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     SHRegWriteUSValueW @ 0x180073EB0 (SHRegWriteUSValueW.c)
 *     GetRegistryValueWithFallbackW @ 0x18008B140 (GetRegistryValueWithFallbackW.c)
 *     UrlFixupW @ 0x1800C8830 (UrlFixupW.c)
 *     _lambda_bf547d474bac6c162d110bd867d2816e_::operator() @ 0x1800E34B8 (_lambda_bf547d474bac6c162d110bd867d2816e_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800E42D0 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800E5618 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     GetExtensionProperty2 @ 0x1800EA1B0 (GetExtensionProperty2.c)
 *     TelpReadRegistryDword @ 0x1800F8F60 (TelpReadRegistryDword.c)
 *     TelGetNumericPolicy @ 0x1800F9094 (TelGetNumericPolicy.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002ECC0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     NullTerminateRegExpandSzString @ 0x180061E34 (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x180062244 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x180072048 (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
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
  LSTATUS Value; // esi
  DWORD *v17; // rcx
  unsigned int v18; // edx
  DWORD v19; // eax
  DWORD *v21; // rcx
  LPDWORD v22; // rbp
  LPDWORD v23; // rax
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
    goto LABEL_33;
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
        goto LABEL_28;
      v19 = *v17;
      if ( *v17 == 1 )
      {
        if ( (dwFlags & 2) != 0 )
          goto LABEL_28;
        goto LABEL_26;
      }
      if ( v19 == 4 )
      {
        if ( (dwFlags & 0x10) == 0 )
          Value = 1630;
        goto LABEL_28;
      }
      if ( v19 )
      {
        v27 = v19 - 2;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( !v28 )
          {
            if ( (dwFlags & 8) == 0 )
              goto LABEL_26;
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( v18 > 8 )
                Value = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && v18 > 4 )
            {
              Value = 1629;
            }
            goto LABEL_28;
          }
          v29 = v28 - 4;
          if ( v29 )
          {
            if ( v29 != 4 )
            {
              if ( (unsigned __int16)dwFlags == 0xFFFF )
                goto LABEL_28;
              goto LABEL_26;
            }
            if ( (dwFlags & 0x40) == 0 )
              Value = 1630;
LABEL_28:
            if ( !Value )
              return Value;
            goto LABEL_32;
          }
          if ( (dwFlags & 0x20) != 0 )
            goto LABEL_28;
        }
        else if ( (dwFlags & 4) != 0 )
        {
          goto LABEL_28;
        }
      }
      else if ( (dwFlags & 1) != 0 )
      {
        goto LABEL_28;
      }
LABEL_26:
      Value = 1630;
      goto LABEL_28;
    }
    if ( Value )
    {
      if ( Value != 234 )
      {
LABEL_57:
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
      goto LABEL_57;
    }
    *v15 += 2;
    goto LABEL_57;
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
    v21 = (DWORD *)&v35;
    v22 = (LPDWORD)&v33;
    if ( pdwType )
      v21 = pdwType;
    v39 = v21;
    if ( pcbData )
      v22 = pcbData;
    v23 = v22;
    if ( v22 == (LPDWORD)&v33 )
      v23 = 0LL;
    v36 = v23;
    Value = RegQueryValueExW(hKey, lpValue, 0LL, v21, (LPBYTE)pvData, v22);
    if ( !*v39 )
      goto LABEL_44;
    if ( *v39 == 1 )
    {
      if ( v36 )
        Value = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v36, v41, Value, 0);
      goto LABEL_44;
    }
    if ( *v39 != 2 )
    {
      if ( *v39 == 7 && v36 )
        Value = NullTerminateRegMultiSzString((_DWORD)pvData, (_DWORD)v36, v41, Value, 0);
      goto LABEL_44;
    }
    v32 = dwFlags & 0x10000000;
    if ( v36 )
    {
      if ( !v32 )
      {
        Value = NullTerminateRegExpandSzString(v38, lpValue, v39, pvData, v36, v41, Value, 0, v33);
        goto LABEL_115;
      }
      Value = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v36, v41, Value, 0);
      v32 = dwFlags & 0x10000000;
    }
    if ( v32 )
    {
LABEL_44:
      if ( !Value || Value == 234 )
      {
        if ( *v39 == 4 )
        {
          if ( (dwFlags & 0x10) == 0 )
LABEL_69:
            Value = 1630;
        }
        else
        {
          switch ( *v39 )
          {
            case 0u:
              if ( (dwFlags & 1) == 0 )
                goto LABEL_69;
              break;
            case 1u:
              if ( (dwFlags & 2) == 0 )
                Value = 1630;
              break;
            case 2u:
              if ( (dwFlags & 4) == 0 )
                goto LABEL_69;
              break;
            case 3u:
              if ( (dwFlags & 8) == 0 )
                goto LABEL_69;
              if ( (unsigned __int16)dwFlags == 72 )
              {
                if ( *v22 > 8 )
                  Value = 1629;
              }
              else if ( (unsigned __int16)dwFlags == 24 && *v22 > 4 )
              {
                Value = 1629;
              }
              break;
            case 7u:
              if ( (dwFlags & 0x20) == 0 )
                goto LABEL_69;
              break;
            case 0xBu:
              if ( (dwFlags & 0x40) == 0 )
                Value = 1630;
              break;
            default:
              if ( (unsigned __int16)dwFlags != 0xFFFF )
                goto LABEL_69;
              break;
          }
        }
      }
      RegCloseKey(hKey);
      goto LABEL_28;
    }
LABEL_115:
    *v39 = 1;
    goto LABEL_44;
  }
LABEL_32:
  v11 = pvDataa;
LABEL_33:
  if ( (dwFlags & 0x20000000) != 0 && (_DWORD)v11 )
    memset_0(pvData, 0, v11);
  return Value;
}
