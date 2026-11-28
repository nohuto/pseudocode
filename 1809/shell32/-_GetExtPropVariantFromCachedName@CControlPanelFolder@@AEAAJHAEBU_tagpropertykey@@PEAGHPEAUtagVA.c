/*
 * XREFs of ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1800E9EFC
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1800E83B8 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 * Callees:
 *     ?_LookupExtPropRegValName@CControlPanelFolder@@AEAA_NHPEAGH0IPEA_N1@Z @ 0x1800EA068 (-_LookupExtPropRegValName@CControlPanelFolder@@AEAA_NHPEAGH0IPEA_N1@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1800EA204 (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 *     ?_GetExtPropRegKey@CControlPanelFolder@@CAJPEAUHKEY__@@AEBU_tagpropertykey@@_NPEAPEAU2@3@Z @ 0x1801005F0 (-_GetExtPropRegKey@CControlPanelFolder@@CAJPEAUHKEY__@@AEBU_tagpropertykey@@_NPEAPEAU2@3@Z.c)
 *     ?InitVariantFromRegistry@@YAJPEAUHKEY__@@PEBGPEAUtagVARIANT@@@Z @ 0x180106304 (-InitVariantFromRegistry@@YAJPEAUHKEY__@@PEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::_GetExtPropVariantFromCachedName(
        CControlPanelFolder *this,
        int a2,
        PROPERTYKEY *pkey,
        unsigned __int16 *a4,
        int a5,
        struct tagVARIANT *a6)
{
  int ExtPropRegKey; // ebx
  int v10; // eax
  __int64 v12; // rax
  WCHAR *bstrVal; // rcx
  __int64 v14; // rdx
  unsigned int v15; // [rsp+28h] [rbp-D8h]
  bool v16; // [rsp+40h] [rbp-C0h] BYREF
  bool v17; // [rsp+41h] [rbp-BFh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszValue[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v21[528]; // [rsp+270h] [rbp+170h] BYREF

  ExtPropRegKey = -2147467259;
  v10 = CControlPanelFolder::_NormalizeCplSpec(this, a4, v21, (unsigned int)a4);
  if ( v10 )
  {
    if ( v10 > 0 )
      return (unsigned __int16)v10 | 0x80070000;
    else
      return (unsigned int)v10;
  }
  else if ( CControlPanelFolder::_LookupExtPropRegValName(this, a2, v21, a5, pszValue, v15, &v16, &v17) )
  {
    ExtPropRegKey = CControlPanelFolder::_GetExtPropRegKey((HKEY)(v16 - 0x7FFFFFFFLL), pkey, v17, &hKey, &hkey);
    if ( ExtPropRegKey >= 0 )
    {
      if ( hKey )
        ExtPropRegKey = InitVariantFromRegistry(hKey, pszValue, a6);
      else
        ExtPropRegKey = -2147467259;
      if ( ExtPropRegKey >= 0 )
        goto LABEL_11;
      if ( hkey )
        ExtPropRegKey = InitVariantFromRegistry(hkey, pszValue, a6);
      if ( ExtPropRegKey >= 0 )
      {
LABEL_11:
        if ( pkey->pid == PKEY_Software_AppId.pid )
        {
          v12 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1;
          if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1 )
            v12 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_Software_AppId.fmtid.Data4;
          if ( !v12 && a6->vt == 8 )
          {
            bstrVal = a6->bstrVal;
            v14 = -1LL;
            do
              ++v14;
            while ( bstrVal[v14] );
            CharUpperBuffW(bstrVal, v14);
          }
        }
      }
      RegCloseKey(hKey);
      RegCloseKey(hkey);
    }
  }
  return (unsigned int)ExtPropRegKey;
}
