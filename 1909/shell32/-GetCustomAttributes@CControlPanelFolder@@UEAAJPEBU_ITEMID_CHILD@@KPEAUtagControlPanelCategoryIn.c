/*
 * XREFs of ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180034350
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800E02C4 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E3594 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1800F519C (-IsOS_OS_TABLETPC@@YAHXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F7044 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ @ 0x1800FCD78 (-_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsLaptop@@YAHXZ @ 0x1800FEFE4 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x18029CCD8 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z @ 0x18029D298 (-IsDeviceConnected@@YA_NPEBU_GUID@@@Z.c)
 *     ?GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z @ 0x1803836F8 (-GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z.c)
 *     ?_IsIrDASupported@CControlPanelFolder@@CA_NXZ @ 0x180384834 (-_IsIrDASupported@CControlPanelFolder@@CA_NXZ.c)
 */

__int64 __fastcall CControlPanelFolder::GetCustomAttributes(
        CControlPanelFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        WCHAR *a4,
        unsigned int *a5)
{
  const struct _tagpropertykey *v8; // r8
  int SystemMetrics; // esi
  const struct _tagpropertykey *v10; // r8
  IShellFolder *v11; // rsi
  _WORD *v12; // rax
  HRESULT v13; // esi
  const ITEMIDLIST *v14; // rsi
  HRESULT v15; // edi
  bool v16; // zf
  bool IsIrDASupported; // al
  int v19; // eax
  unsigned int v20; // r8d
  bool v21; // dl
  unsigned int v22; // r9d
  GUID *v23; // rcx
  unsigned int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPWSTR ppsz; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  STRRET pstr; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[48]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v31[6]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v32[6]; // [rsp+220h] [rbp+120h] BYREF
  _OWORD v33[6]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v34[6]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _OWORD v35[6]; // [rsp+340h] [rbp+240h] BYREF
  _OWORD v36[6]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _OWORD v37[6]; // [rsp+400h] [rbp+300h] BYREF
  _OWORD v38[6]; // [rsp+460h] [rbp+360h] BYREF
  _OWORD v39[6]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _OWORD v40[6]; // [rsp+520h] [rbp+420h] BYREF
  _OWORD v41[6]; // [rsp+580h] [rbp+480h] BYREF
  _OWORD v42[6]; // [rsp+5E0h] [rbp+4E0h] BYREF

  if ( (a3 & 0x100000) != 0
    && (***((int (__fastcall ****)(_QWORD, GUID *, IShellFolder **))this - 5))(
         *((_QWORD *)this - 5),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &psf) >= 0 )
  {
    if ( *((_DWORD *)this + 14) )
    {
      if ( a4 )
      {
        v20 = *((_DWORD *)a4 + 12);
        LODWORD(ppsz) = v20;
      }
      else
      {
        if ( GetInt32ArrayProperty(
               (struct IShellFolder2 *)psf,
               a2,
               v8,
               (int *)String2,
               bIgnoreCase,
               (unsigned int *)&ppsz) < 0 )
          goto LABEL_4;
        v20 = (unsigned int)ppsz;
        a4 = String2;
      }
      if ( a4 && v20 )
      {
        v21 = 0;
        v22 = 0;
        while ( !v21 )
        {
          v21 = *(_DWORD *)&a4[2 * v22++] == *((_DWORD *)this + 14);
          if ( v22 >= v20 )
          {
            if ( !v21 )
              *a5 |= 0x100000u;
            break;
          }
        }
      }
    }
LABEL_4:
    if ( (*a5 & 0x100000) != 0 )
      goto LABEL_34;
    SystemMetrics = GetSystemMetrics(67);
    if ( SystemMetrics > 0 )
    {
      if ( (LODWORD(ppsz) = 0, GetInt32Property((struct IShellFolder2 *)psf, a2, v10, (int *)&ppsz) < 0)
        || SystemMetrics == 1 && ((unsigned __int8)ppsz & 1) == 0
        || (unsigned int)(SystemMetrics - 2) <= 1 && ((unsigned __int8)ppsz & 2) == 0 )
      {
        *a5 |= 0x100000u;
      }
    }
    if ( (*a5 & 0x100000) != 0 )
      goto LABEL_34;
    v11 = psf;
    ppsz = 0LL;
    ppv = 0LL;
    if ( !a2 )
    {
LABEL_35:
      ((void (__fastcall *)(IShellFolder *))v11->lpVtbl->Release)(v11);
      goto LABEL_36;
    }
    if ( !psf || *(_WORD *)a2 && (v12 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2)) != 0LL && *v12 )
    {
      if ( (int)SHILCloneParent(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl) < 0 )
        goto LABEL_34;
      v13 = SHBindToObject(v11, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &ppv);
    }
    if ( v13 < 0 )
      goto LABEL_34;
    v14 = (const ITEMIDLIST *)a2;
    while ( *(_WORD *)a2 )
    {
      v14 = (const ITEMIDLIST *)a2;
      a2 = (const struct _ITEMID_CHILD *)((char *)a2 + *(unsigned __int16 *)a2);
    }
    v15 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)ppv + 88LL))(
            ppv,
            v14,
            32769LL,
            &pstr);
    if ( v15 >= 0 )
      v15 = StrRetToStrW(&pstr, v14, &ppsz);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v15 < 0 )
      goto LABEL_34;
    wcscpy(String2, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}");
    wcscpy((wchar_t *)v31, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}");
    wcscpy((wchar_t *)v35, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}");
    wcscpy((wchar_t *)v36, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}");
    wcscpy((wchar_t *)v32, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}");
    wcscpy((wchar_t *)v33, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}");
    wcscpy((wchar_t *)v34, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}");
    wcscpy((wchar_t *)v37, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}");
    wcscpy((wchar_t *)v38, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}");
    wcscpy((wchar_t *)v39, L"::{ED834ED6-4B5A-4BFE-8F11-A626DCB6A921}");
    wcscpy((wchar_t *)v40, L"::{BF782CC9-5A52-4A17-806C-2A894FFEEAC5}");
    wcscpy((wchar_t *)v41, L"::{5FFAA809-0961-40CF-90A4-58037867FA50}");
    wcscpy((wchar_t *)v42, L"::{995D28E5-A9C1-4A82-8EFB-C1CE53C06F07}");
    if ( CompareStringOrdinal(ppsz, -1, String2, -1, 1) == 2 )
    {
      if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
      {
        `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
        if ( GetSystemMetrics(67)
          || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, !(unsigned int)IsLaptop())
          || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
              (unsigned int)SHWindowsPolicy(&POLID_NoMobilityCenter)) )
        {
          `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
          goto LABEL_41;
        }
        `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1;
        if ( RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
               0,
               1u,
               (PHKEY)&pidl) )
        {
          `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
        }
        else
        {
          RegCloseKey((HKEY)pidl);
        }
      }
      v16 = `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled == 0;
      goto LABEL_32;
    }
    if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v31, -1, 1) == 2 )
      goto LABEL_41;
    if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v32, -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v33, -1, 1) == 2 )
      {
        v19 = IsOS_OS_TABLETPC();
      }
      else
      {
        if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v34, -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v35, -1, 1) == 2 )
          {
            v23 = &GUID_DEVINTERFACE_SIDESHOW;
          }
          else
          {
            if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v36, -1, 1) != 2 )
            {
              if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v37, -1, 1) == 2 )
              {
                IsIrDASupported = CControlPanelFolder::_IsIrDASupported();
              }
              else
              {
                if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v38, -1, 1) != 2 )
                {
                  if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v39, -1, 1) == 2
                    || CompareStringOrdinal(ppsz, -1, (LPCWCH)v40, -1, 1) == 2
                    || CompareStringOrdinal(ppsz, -1, (LPCWCH)v41, -1, 1) == 2 )
                  {
                    goto LABEL_41;
                  }
                  v16 = CompareStringOrdinal(ppsz, -1, (LPCWCH)v42, -1, 1) == 2;
                  goto LABEL_32;
                }
                IsIrDASupported = CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported();
              }
              goto LABEL_43;
            }
            v23 = &GUID_DEVINTERFACE_NFP;
          }
          IsIrDASupported = IsDeviceConnected(v23);
LABEL_43:
          v16 = !IsIrDASupported;
          goto LABEL_32;
        }
        v19 = IsOS_OS_ANYSERVER();
      }
      v16 = v19 == 0;
LABEL_32:
      if ( !v16 )
      {
LABEL_33:
        CoTaskMemFree(ppsz);
LABEL_34:
        v11 = psf;
        goto LABEL_35;
      }
LABEL_41:
      *a5 |= 0x100000u;
      goto LABEL_33;
    }
    IsIrDASupported = CControlPanelFolder::_IsDigitizerAttached();
    goto LABEL_43;
  }
LABEL_36:
  *a5 &= 0xFFFFFFDD;
  return 0LL;
}
