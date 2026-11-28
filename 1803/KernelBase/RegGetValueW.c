/*
 * XREFs of RegGetValueW @ 0x18002FF20
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180001B28 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     RegLoadMUIStringW @ 0x180019780 (RegLoadMUIStringW.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18002A72C (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002CCA8 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18002D300 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     common_GetAcceptLanguages @ 0x180042BAC (common_GetAcceptLanguages.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180043E18 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     SHRegQueryUSValueW @ 0x180054EC0 (SHRegQueryUSValueW.c)
 *     SHRegWriteUSValueW @ 0x180057060 (SHRegWriteUSValueW.c)
 *     TelpReadRegistryDword @ 0x180058CC8 (TelpReadRegistryDword.c)
 *     GetPersistedRegistryValueW @ 0x180063260 (GetPersistedRegistryValueW.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006EC98 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_6a85d19182fa0babbe75577f6b957767_::operator() @ 0x18007DCEC (_lambda_6a85d19182fa0babbe75577f6b957767_--operator().c)
 *     GetRegistryValueWithFallbackW @ 0x1800A8A70 (GetRegistryValueWithFallbackW.c)
 *     UrlFixupW @ 0x1800AB890 (UrlFixupW.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800C7D10 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     GetExtensionProperty2 @ 0x1800CDC30 (GetExtensionProperty2.c)
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800DB268 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     NullTerminateRegExpandSzString @ 0x18005528C (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x180055668 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x180063C68 (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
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
  DWORD *lpcbData; // rbx
  DWORD v11; // ecx
  DWORD *v12; // r12
  LSTATUS Value; // eax
  LSTATUS v14; // ebp
  unsigned int *v15; // rdx
  HKEY v16; // r12
  DWORD *v17; // rcx
  LPDWORD v18; // r14
  LPDWORD v19; // rax
  unsigned int v20; // eax
  unsigned int *v21; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // r10d
  __int64 v26; // r9
  int v27; // r13d
  DWORD v28; // eax
  LSTATUS v29; // eax
  DWORD v30; // eax
  LSTATUS v31; // eax
  bool v32; // zf
  int v33; // [rsp+40h] [rbp-68h] BYREF
  int v34; // [rsp+44h] [rbp-64h] BYREF
  char v35; // [rsp+48h] [rbp-60h] BYREF
  unsigned int *v36; // [rsp+50h] [rbp-58h]
  LPDWORD v37; // [rsp+58h] [rbp-50h]
  HKEY hKey[2]; // [rsp+60h] [rbp-48h] BYREF
  DWORD Size; // [rsp+B0h] [rbp+8h]
  DWORD v41; // [rsp+C8h] [rbp+20h]
  DWORD v42; // [rsp+C8h] [rbp+20h]

  lpcbData = pcbData;
  if ( pvData && pcbData )
    Size = *pcbData;
  else
    Size = 0;
  v11 = dwFlags & 0x30000;
  if ( !hkey || !(_WORD)dwFlags || pvData && !pcbData || v11 && ((v11 - 1) & v11) != 0 )
  {
    v14 = 87;
    goto LABEL_44;
  }
  if ( !lpSubKey || !*lpSubKey )
  {
    v34 = 0;
    if ( pvData )
      v41 = *pcbData;
    else
      v41 = 0;
    v12 = (DWORD *)&v35;
    if ( pdwType )
      v12 = pdwType;
    if ( !pcbData )
      lpcbData = (DWORD *)&v34;
    Value = RegQueryValueExW(hkey, lpValue, 0LL, v12, (LPBYTE)pvData, lpcbData);
    v14 = Value;
    v15 = 0LL;
    if ( lpcbData != (DWORD *)&v34 )
      v15 = lpcbData;
    if ( *v12 != 1 )
    {
      if ( *v12 == 2 )
      {
        v28 = dwFlags & 0x10000000;
        if ( v15 )
        {
          if ( v28 )
            v29 = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v15, v41, v14, 0);
          else
            v29 = NullTerminateRegExpandSzString(hkey, lpValue, v12, pvData, v15, v41, v14, 0, v33);
          v14 = v29;
          v28 = dwFlags & 0x10000000;
        }
        if ( !v28 )
          *v12 = 1;
      }
      else if ( *v12 == 7 && v15 )
      {
        v14 = NullTerminateRegMultiSzString((_DWORD)pvData, (_DWORD)v15, v41, Value, 0);
      }
      goto LABEL_21;
    }
    if ( v15 )
    {
      if ( !Value )
      {
        if ( pvData )
        {
          v25 = *v15;
          v26 = *v15 >> 1;
          if ( !(_DWORD)v26 || *((_WORD *)pvData + (unsigned int)(v26 - 1)) )
          {
            v27 = 1;
            if ( (int)v26 + 1 > v41 >> 1 || (int)v26 + 1 < (unsigned int)v26 )
            {
              v14 = 234;
            }
            else
            {
              *((_WORD *)pvData + v26) = 0;
              v25 = *v15;
            }
          }
          else
          {
            v27 = 0;
          }
          if ( v25 <= 2 * ((int)v26 + v27) )
            v25 = 2 * (v26 + v27);
          *v15 = v25;
          goto LABEL_21;
        }
        goto LABEL_79;
      }
      if ( Value == 234 )
LABEL_79:
        *v15 += 2;
    }
LABEL_21:
    if ( !v14 || v14 == 234 )
    {
      if ( *v12 == 1 )
      {
        if ( (dwFlags & 2) == 0 )
LABEL_58:
          v14 = 1630;
      }
      else
      {
        switch ( *v12 )
        {
          case 0u:
            if ( (dwFlags & 1) == 0 )
              goto LABEL_58;
            break;
          case 2u:
            if ( (dwFlags & 4) == 0 )
              goto LABEL_58;
            break;
          case 3u:
            if ( (dwFlags & 8) == 0 )
              goto LABEL_58;
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( *lpcbData > 8 )
                v14 = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && *lpcbData > 4 )
            {
              v14 = 1629;
            }
            break;
          case 4u:
            if ( (dwFlags & 0x10) == 0 )
              goto LABEL_58;
            break;
          case 7u:
            if ( (dwFlags & 0x20) == 0 )
              goto LABEL_58;
            break;
          case 0xBu:
            if ( (dwFlags & 0x40) == 0 )
              goto LABEL_58;
            break;
          default:
            if ( (unsigned __int16)dwFlags != 0xFFFF )
              goto LABEL_58;
            break;
        }
      }
    }
LABEL_41:
    if ( !v14 )
      return v14;
    goto LABEL_44;
  }
  v14 = RegOpenKeyExInternalW(hkey, lpSubKey, (__int64)hKey, 0LL);
  if ( !v14 )
  {
    v16 = hKey[0];
    v33 = 0;
    if ( pvData )
      v42 = *pcbData;
    else
      v42 = 0;
    v17 = (DWORD *)&v35;
    v18 = (LPDWORD)&v33;
    if ( pdwType )
      v17 = pdwType;
    v36 = v17;
    if ( pcbData )
      v18 = pcbData;
    v19 = v18;
    if ( v18 == (LPDWORD)&v33 )
      v19 = 0LL;
    v37 = v19;
    v14 = RegQueryValueExW(hKey[0], lpValue, 0LL, v17, (LPBYTE)pvData, v18);
    v20 = *v36;
    if ( *v36 >= 3 && v20 < 7 )
      goto LABEL_36;
    v23 = v20 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( !v24 )
      {
        v30 = dwFlags & 0x10000000;
        if ( v37 )
        {
          if ( v30 )
            v31 = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v37, v42, v14, 0);
          else
            v31 = NullTerminateRegExpandSzString(v16, lpValue, v36, pvData, v37, v42, v14, 0, v33);
          v14 = v31;
          v30 = dwFlags & 0x10000000;
        }
        v32 = v30 == 0;
        v21 = v36;
        if ( v32 )
          *v36 = 1;
        goto LABEL_37;
      }
      if ( v24 != 5 || !v37 )
        goto LABEL_36;
      v14 = NullTerminateRegMultiSzString((_DWORD)pvData, (_DWORD)v37, v42, v14, 0);
      v21 = v36;
    }
    else
    {
      if ( !v37 )
      {
LABEL_36:
        v21 = v36;
        goto LABEL_37;
      }
      v14 = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v37, v42, v14, 0);
      v21 = v36;
    }
LABEL_37:
    if ( !v14 || v14 == 234 )
    {
      if ( *v21 == 4 )
      {
        if ( (dwFlags & 0x10) == 0 )
LABEL_118:
          v14 = 1630;
      }
      else
      {
        switch ( *v21 )
        {
          case 0u:
            if ( (dwFlags & 1) == 0 )
              goto LABEL_118;
            break;
          case 1u:
            if ( (dwFlags & 2) == 0 )
              goto LABEL_118;
            break;
          case 2u:
            if ( (dwFlags & 4) == 0 )
              goto LABEL_118;
            break;
          case 3u:
            if ( (dwFlags & 8) == 0 )
              goto LABEL_118;
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( *v18 > 8 )
                v14 = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && *v18 > 4 )
            {
              v14 = 1629;
            }
            break;
          case 7u:
            if ( (dwFlags & 0x20) == 0 )
              goto LABEL_118;
            break;
          case 0xBu:
            if ( (dwFlags & 0x40) == 0 )
              goto LABEL_118;
            break;
          default:
            if ( (unsigned __int16)dwFlags != 0xFFFF )
              goto LABEL_118;
            break;
        }
      }
    }
    RegCloseKey(hKey[0]);
    goto LABEL_41;
  }
LABEL_44:
  if ( (dwFlags & 0x20000000) != 0 && Size )
    memset_0(pvData, 0, Size);
  return v14;
}
