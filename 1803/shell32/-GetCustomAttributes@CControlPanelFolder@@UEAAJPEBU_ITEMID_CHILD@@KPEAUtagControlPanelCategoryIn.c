/*
 * XREFs of ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18003BA40
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003C730 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B0C74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstallation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B0D88 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SettingForLanguagePackInstallation@@.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1800BB7A8 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BD254 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800C0C44 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1800D66BC (-IsOS_OS_TABLETPC@@YAHXZ.c)
 *     ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ @ 0x1800DD2E4 (-_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ.c)
 *     ?_IsIrDASupported@CControlPanelFolder@@CA_NXZ @ 0x1800DDE20 (-_IsIrDASupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsLaptop@@YAHXZ @ 0x1800DDEA4 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z @ 0x180242048 (-IsDeviceConnected@@YA_NPEBU_GUID@@@Z.c)
 *     ?GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z @ 0x18031B880 (-GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetCustomAttributes(
        CControlPanelFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        WCHAR *a4,
        unsigned int *a5)
{
  CAggregatedUnknown::CUnkInner *v8; // rcx
  int (*v9)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // rax
  int v10; // eax
  const struct _tagpropertykey *v11; // r8
  int SystemMetrics; // esi
  const struct _tagpropertykey *v13; // r8
  IShellFolder *v14; // rsi
  _WORD *v15; // rax
  HRESULT v16; // esi
  const ITEMIDLIST *v17; // rsi
  HRESULT v18; // edi
  bool IsDigitizerAttached; // al
  bool v21; // zf
  int v22; // eax
  unsigned int v23; // r8d
  bool v24; // dl
  unsigned int v25; // r9d
  GUID *v26; // rcx
  unsigned int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPWSTR ppsz; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  STRRET pstr; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[48]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v34[6]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v35[6]; // [rsp+220h] [rbp+120h] BYREF
  _OWORD v36[6]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v37[6]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _OWORD v38[6]; // [rsp+340h] [rbp+240h] BYREF
  _OWORD v39[6]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _OWORD v40[6]; // [rsp+400h] [rbp+300h] BYREF
  _OWORD v41[6]; // [rsp+460h] [rbp+360h] BYREF
  _OWORD v42[6]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _OWORD v43[6]; // [rsp+520h] [rbp+420h] BYREF
  _OWORD v44[6]; // [rsp+580h] [rbp+480h] BYREF
  _OWORD v45[6]; // [rsp+5E0h] [rbp+4E0h] BYREF

  if ( (a3 & 0x100000) != 0 )
  {
    v8 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)this - 5);
    v9 = **(int (***)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))v8;
    v10 = v9 == CAggregatedUnknown::CUnkInner::QueryInterface
        ? CAggregatedUnknown::CUnkInner::QueryInterface(v8, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&psf)
        : ((__int64 (__fastcall *)(CAggregatedUnknown::CUnkInner *, GUID *, IShellFolder **))v9)(
            v8,
            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
            &psf);
    if ( v10 >= 0 )
    {
      if ( *((_DWORD *)this + 14) )
      {
        if ( a4 )
        {
          v23 = *((_DWORD *)a4 + 12);
          LODWORD(ppsz) = v23;
        }
        else
        {
          if ( GetInt32ArrayProperty(
                 (struct IShellFolder2 *)psf,
                 a2,
                 v11,
                 (int *)String2,
                 bIgnoreCase,
                 (unsigned int *)&ppsz) < 0 )
            goto LABEL_6;
          v23 = (unsigned int)ppsz;
          a4 = String2;
        }
        if ( a4 && v23 )
        {
          v24 = 0;
          v25 = 0;
          while ( !v24 )
          {
            v24 = *(_DWORD *)&a4[2 * v25++] == *((_DWORD *)this + 14);
            if ( v25 >= v23 )
            {
              if ( !v24 )
                *a5 |= 0x100000u;
              break;
            }
          }
        }
      }
LABEL_6:
      if ( (*a5 & 0x100000) != 0 )
        goto LABEL_35;
      SystemMetrics = GetSystemMetrics(67);
      if ( SystemMetrics > 0 )
      {
        if ( (LODWORD(ppsz) = 0, GetInt32Property((struct IShellFolder2 *)psf, a2, v13, (int *)&ppsz) < 0)
          || SystemMetrics == 1 && ((unsigned __int8)ppsz & 1) == 0
          || (unsigned int)(SystemMetrics - 2) <= 1 && ((unsigned __int8)ppsz & 2) == 0 )
        {
          *a5 |= 0x100000u;
        }
      }
      if ( (*a5 & 0x100000) != 0 )
        goto LABEL_35;
      v14 = psf;
      ppsz = 0LL;
      ppv = 0LL;
      if ( !a2 )
      {
LABEL_36:
        ((void (__fastcall *)(IShellFolder *))v14->lpVtbl->Release)(v14);
        goto LABEL_37;
      }
      if ( !psf || *(_WORD *)a2 && (v15 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2)) != 0LL && *v15 )
      {
        if ( (int)SHILCloneParent(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl) < 0 )
          goto LABEL_35;
        v16 = SHBindToObject(v14, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
        CoTaskMemFree((LPVOID)pidl);
      }
      else
      {
        v16 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
                psf,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &ppv);
      }
      if ( v16 < 0 )
        goto LABEL_35;
      v17 = (const ITEMIDLIST *)a2;
      while ( *(_WORD *)a2 )
      {
        v17 = (const ITEMIDLIST *)a2;
        a2 = (const struct _ITEMID_CHILD *)((char *)a2 + *(unsigned __int16 *)a2);
      }
      v18 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)ppv + 88LL))(
              ppv,
              v17,
              32769LL,
              &pstr);
      if ( v18 >= 0 )
        v18 = StrRetToStrW(&pstr, v17, &ppsz);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v18 < 0 )
        goto LABEL_35;
      wcscpy(String2, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}");
      wcscpy((wchar_t *)v34, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}");
      wcscpy((wchar_t *)v38, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}");
      wcscpy((wchar_t *)v39, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}");
      wcscpy((wchar_t *)v35, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}");
      wcscpy((wchar_t *)v36, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}");
      wcscpy((wchar_t *)v37, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}");
      wcscpy((wchar_t *)v40, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}");
      wcscpy((wchar_t *)v41, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}");
      wcscpy((wchar_t *)v42, L"::{ED834ED6-4B5A-4BFE-8F11-A626DCB6A921}");
      wcscpy((wchar_t *)v43, L"::{BF782CC9-5A52-4A17-806C-2A894FFEEAC5}");
      wcscpy((wchar_t *)v44, L"::{5FFAA809-0961-40CF-90A4-58037867FA50}");
      wcscpy(
        (wchar_t *)v45,
        (const wchar_t *)":\x00:\x00{\x009\x009\x005\x00D\x002\x008\x00E\x005\x00-\x00A\x009\x00C\x001\x00-\x004\x00A\x008\x002\x00-\x008\x00E\x00F\x00B\x00-\x00C\x001\x00C\x00E\x005\x003\x00C\x000\x006\x00F\x000\x007\x00}");
      if ( CompareStringOrdinal(ppsz, -1, String2, -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v34, -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v35, -1, 1) == 2 )
          {
            IsDigitizerAttached = CControlPanelFolder::_IsDigitizerAttached();
            goto LABEL_42;
          }
          if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v36, -1, 1) == 2 )
          {
            v22 = IsOS_OS_TABLETPC();
          }
          else
          {
            if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v37, -1, 1) != 2 )
            {
              if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v38, -1, 1) == 2 )
              {
                v26 = &GUID_DEVINTERFACE_SIDESHOW;
              }
              else
              {
                if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v39, -1, 1) != 2 )
                {
                  if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v40, -1, 1) == 2 )
                  {
                    IsDigitizerAttached = CControlPanelFolder::_IsIrDASupported();
                  }
                  else
                  {
                    if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v41, -1, 1) != 2 )
                    {
                      if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v42, -1, 1) != 2 )
                      {
                        if ( CompareStringOrdinal(ppsz, -1, (LPCWCH)v43, -1, 1) != 2
                          && CompareStringOrdinal(ppsz, -1, (LPCWCH)v44, -1, 1) != 2
                          && CompareStringOrdinal(ppsz, -1, (LPCWCH)v45, -1, 1) != 2 )
                        {
                          goto LABEL_34;
                        }
                        wil::Feature<__WilFeatureTraits_Feature_SettingForLanguagePackInstallation>::ReportUsageToService();
                      }
                      goto LABEL_40;
                    }
                    IsDigitizerAttached = CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported();
                  }
                  goto LABEL_42;
                }
                v26 = &GUID_DEVINTERFACE_NFP;
              }
              IsDigitizerAttached = IsDeviceConnected(v26);
LABEL_42:
              v21 = !IsDigitizerAttached;
              goto LABEL_43;
            }
            v22 = IsOS_OS_ANYSERVER();
          }
          v21 = v22 == 0;
LABEL_43:
          if ( !v21 )
            goto LABEL_34;
        }
LABEL_40:
        *a5 |= 0x100000u;
LABEL_34:
        CoTaskMemFree(ppsz);
LABEL_35:
        v14 = psf;
        goto LABEL_36;
      }
      if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
      {
        `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
        if ( GetSystemMetrics(67)
          || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, !(unsigned int)IsLaptop())
          || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
              (unsigned int)SHWindowsPolicy(&POLID_NoMobilityCenter)) )
        {
          `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
          goto LABEL_40;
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
      v21 = `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled == 0;
      goto LABEL_43;
    }
  }
LABEL_37:
  *a5 &= 0xFFFFFFDD;
  return 0LL;
}
