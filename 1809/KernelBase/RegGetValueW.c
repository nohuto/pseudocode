/*
 * XREFs of RegGetValueW @ 0x180028210
 * Callers:
 *     common_GetAcceptLanguages @ 0x18000282C (common_GetAcceptLanguages.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18000CD6C (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000FF44 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     RegLoadMUIStringW @ 0x180013290 (RegLoadMUIStringW.c)
 *     SHRegQueryUSValueW @ 0x18002C800 (SHRegQueryUSValueW.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800310BC (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180044854 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800663CC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     GetPersistedRegistryValueW @ 0x18006BEF0 (GetPersistedRegistryValueW.c)
 *     SHRegWriteUSValueW @ 0x180074A60 (SHRegWriteUSValueW.c)
 *     GetRegistryValueWithFallbackW @ 0x18007FF00 (GetRegistryValueWithFallbackW.c)
 *     _lambda_b20319b4d2e6f49124a35ca7b2693175_::operator() @ 0x1800911CC (_lambda_b20319b4d2e6f49124a35ca7b2693175_--operator().c)
 *     UrlFixupW @ 0x1800C22C0 (UrlFixupW.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800DB8FC (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800DC948 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     GetExtensionProperty2 @ 0x1800E13E0 (GetExtensionProperty2.c)
 *     TelpReadRegistryDword @ 0x1800F0A98 (TelpReadRegistryDword.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     RestrictRegType @ 0x180029714 (RestrictRegType.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     NullTerminateRegExpandSzString @ 0x18005CDC4 (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x18005D1F4 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x1800720E8 (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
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
  DWORD *lpcbData; // r14
  DWORD v11; // eax
  DWORD *v12; // r12
  LSTATUS v13; // edi
  unsigned int *v14; // rdx
  DWORD v15; // eax
  DWORD v16; // eax
  DWORD v17; // eax
  DWORD v18; // eax
  HKEY v20; // r12
  DWORD *v21; // rbp
  LPDWORD v22; // r15
  LPDWORD v23; // r14
  unsigned int Value; // eax
  unsigned int v25; // r10d
  __int64 v26; // r9
  int v27; // r13d
  DWORD v28; // eax
  DWORD v29; // eax
  DWORD v30; // eax
  DWORD v31; // eax
  LSTATUS v32; // eax
  DWORD v33; // ecx
  int v34; // [rsp+40h] [rbp-58h] BYREF
  int v35; // [rsp+44h] [rbp-54h] BYREF
  char v36; // [rsp+48h] [rbp-50h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-48h] BYREF
  DWORD Size; // [rsp+A0h] [rbp+8h]
  DWORD v40; // [rsp+B8h] [rbp+20h]
  DWORD v41; // [rsp+B8h] [rbp+20h]

  lpcbData = pcbData;
  if ( pvData && pcbData )
    Size = *pcbData;
  else
    Size = 0;
  v11 = dwFlags & 0x30000;
  if ( hkey && (_WORD)dwFlags && (!pvData || pcbData) && (!v11 || ((v11 - 1) & v11) == 0) )
  {
    if ( lpSubKey && *lpSubKey )
    {
      v13 = RegOpenKeyExInternalW(hkey, lpSubKey, (__int64)hKey, 0LL);
      if ( v13 )
        goto LABEL_31;
      v20 = hKey[0];
      v34 = 0;
      if ( pvData )
        v41 = *pcbData;
      else
        v41 = 0;
      v21 = (DWORD *)&v36;
      v22 = (LPDWORD)&v34;
      if ( pdwType )
        v21 = pdwType;
      if ( pcbData )
        v22 = pcbData;
      v23 = v22;
      if ( v22 == (LPDWORD)&v34 )
        v23 = 0LL;
      Value = RegQueryValueExW(hKey[0], lpValue, 0LL, v21, (LPBYTE)pvData, v22);
      if ( !*v21 )
        goto LABEL_44;
      if ( *v21 == 1 )
      {
        if ( v23 )
          Value = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v23, v41, Value, 0);
        goto LABEL_44;
      }
      if ( *v21 != 2 )
      {
        if ( *v21 == 7 && v23 )
          Value = NullTerminateRegMultiSzString((_DWORD)pvData, (_DWORD)v23, v41, Value, 0);
        goto LABEL_44;
      }
      v33 = dwFlags & 0x10000000;
      if ( v23 )
      {
        if ( !v33 )
        {
          Value = NullTerminateRegExpandSzString(v20, lpValue, v21, pvData, v23, v41, Value, 0, v34);
LABEL_101:
          *v21 = 1;
LABEL_44:
          v13 = RestrictRegType(dwFlags, *v21, *v22, Value);
          RegCloseKey(hKey[0]);
          goto LABEL_28;
        }
        Value = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v23, v41, Value, 0);
        v33 = dwFlags & 0x10000000;
      }
      if ( v33 )
        goto LABEL_44;
      goto LABEL_101;
    }
    v35 = 0;
    if ( pvData )
      v40 = *pcbData;
    else
      v40 = 0;
    v12 = (DWORD *)&v36;
    if ( pdwType )
      v12 = pdwType;
    if ( !pcbData )
      lpcbData = (DWORD *)&v35;
    v13 = RegQueryValueExW(hkey, lpValue, 0LL, v12, (LPBYTE)pvData, lpcbData);
    v14 = 0LL;
    v15 = *v12;
    if ( lpcbData != (DWORD *)&v35 )
      v14 = lpcbData;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 5 && v14 )
            v13 = NullTerminateRegMultiSzString((_DWORD)pvData, (_DWORD)v14, v40, v13, 0);
        }
        else
        {
          v31 = dwFlags & 0x10000000;
          if ( v14 )
          {
            if ( v31 )
              v32 = NullTerminateRegSzString((_DWORD)pvData, (_DWORD)v14, v40, v13, 0);
            else
              v32 = NullTerminateRegExpandSzString(hkey, lpValue, v12, pvData, v14, v40, v13, 0, v34);
            v13 = v32;
            v31 = dwFlags & 0x10000000;
          }
          if ( !v31 )
            *v12 = 1;
        }
        goto LABEL_22;
      }
      if ( !v14 )
        goto LABEL_22;
      if ( v13 )
      {
        if ( v13 != 234 )
          goto LABEL_22;
      }
      else if ( pvData )
      {
        v25 = *v14;
        v26 = *v14 >> 1;
        if ( !(_DWORD)v26 || *((_WORD *)pvData + (unsigned int)(v26 - 1)) )
        {
          v27 = 1;
          if ( (int)v26 + 1 > v40 >> 1 || (int)v26 + 1 < (unsigned int)v26 )
          {
            v13 = 234;
          }
          else
          {
            *((_WORD *)pvData + v26) = 0;
            v25 = *v14;
          }
        }
        else
        {
          v27 = 0;
        }
        if ( v25 <= 2 * ((int)v26 + v27) )
          v25 = 2 * (v26 + v27);
        *v14 = v25;
        goto LABEL_22;
      }
      *v14 += 2;
    }
LABEL_22:
    if ( v13 && v13 != 234 )
      goto LABEL_28;
    v18 = *v12;
    if ( *v12 == 1 )
    {
      if ( (dwFlags & 2) != 0 )
        goto LABEL_28;
      goto LABEL_26;
    }
    if ( v18 == 4 )
    {
      if ( (dwFlags & 0x10) != 0 )
        goto LABEL_28;
      goto LABEL_26;
    }
    if ( v18 )
    {
      v28 = v18 - 2;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( !v29 )
        {
          if ( (dwFlags & 8) == 0 )
            goto LABEL_26;
          if ( (unsigned __int16)dwFlags == 72 )
          {
            if ( *lpcbData > 8 )
              v13 = 1629;
          }
          else if ( (unsigned __int16)dwFlags == 24 && *lpcbData > 4 )
          {
            v13 = 1629;
          }
          goto LABEL_28;
        }
        v30 = v29 - 4;
        if ( v30 )
        {
          if ( v30 != 4 )
          {
            if ( (unsigned __int16)dwFlags == 0xFFFF )
              goto LABEL_28;
            goto LABEL_26;
          }
          if ( (dwFlags & 0x40) == 0 )
            v13 = 1630;
LABEL_28:
          if ( !v13 )
            return v13;
          goto LABEL_31;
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
    v13 = 1630;
    goto LABEL_28;
  }
  v13 = 87;
LABEL_31:
  if ( (dwFlags & 0x20000000) != 0 && Size )
    memset_0(pvData, 0, Size);
  return v13;
}
