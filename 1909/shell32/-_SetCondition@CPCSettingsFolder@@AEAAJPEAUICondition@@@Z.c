/*
 * XREFs of ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18024BED0
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802490A0 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019CF50 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801E2610 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x180248F38 (-IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18024A39C (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18024A458 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x18024BA04 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x180549024 (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_SetCondition(CPCSettingsFolder *this, struct ICondition *a2)
{
  struct ISearchFolderItemFactory **v2; // rsi
  CPCSettingsFolder *v5; // rcx
  int Instance; // ebx
  struct ICondition *v8; // [rsp+30h] [rbp-29h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+38h] [rbp-21h] BYREF
  void *v10; // [rsp+40h] [rbp-19h] BYREF
  void *v11; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT v12; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  v2 = (struct ISearchFolderItemFactory **)((char *)this + 120);
  if ( *((_QWORD *)this + 15)
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15),
        Instance = CPCSettingsFolder::_CreateFactory(v5, v2),
        Instance >= 0) )
  {
    v12.vt = 0;
    Instance = CPropVariant::SetString(&v12, L".settingcontent-ms");
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
      Instance = SHCreateLeafCondition(
                   &PKEY_FileExtension,
                   1u,
                   &v12,
                   &pszStart,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v11);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        if ( CPCSettingsFolder::_IsPCSettingsEnabled(this) )
        {
          pvar.vt = 0;
          Instance = CPropVariant::SetString(&pvar, L"(filtered)");
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
            Instance = SHCreateLeafCondition(
                         &PKEY_Setting_GroupID,
                         2u,
                         &pvar,
                         &pszStart,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         &v10);
          }
          PropVariantClear(&pvar);
        }
        if ( IsHighRelevanceOnlyQuery(a2) )
          *((_DWORD *)this + 24) = 2;
        if ( Instance >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          Instance = CoCreateInstance(
                       &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                       0LL,
                       1u,
                       &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                       (LPVOID *)&ppv);
          if ( Instance >= 0 )
          {
            pvar.hVal.QuadPart = (LONGLONG)v11;
            pvar.bstrblobVal.pData = (BYTE *)v10;
            v8 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
            Instance = SHCombineMultipleConditionsEx(
                         0LL,
                         (struct ICondition **)&pvar,
                         3u,
                         ppv,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)&v8);
            if ( Instance >= 0 )
            {
              if ( *((_DWORD *)this + 24) == 2 )
                Instance = SetHighRelevanceOnlyQuery(v8);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, struct ICondition *))(*v2)->lpVtbl->SetCondition)(
                             *v2,
                             v8);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    }
    PropVariantClear(&v12);
  }
  return (unsigned int)Instance;
}
