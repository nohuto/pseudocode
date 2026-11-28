/*
 * XREFs of ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180246268
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802434B0 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C560 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801DF710 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x180243348 (-IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18024474C (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180244808 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180245DC8 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x180547380 (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_SetCondition(CPCSettingsFolder *this, struct ICondition *a2)
{
  struct ISearchFolderItemFactory **v2; // rsi
  signed int Factory; // ebx
  CPCSettingsFolder *v6; // rcx
  struct ICondition *v8; // [rsp+30h] [rbp-29h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+38h] [rbp-21h] BYREF
  void *v10; // [rsp+40h] [rbp-19h] BYREF
  void *v11; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT v12; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  v2 = (struct ISearchFolderItemFactory **)((char *)this + 120);
  Factory = *((_QWORD *)this + 15) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 15) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
    Factory = CPCSettingsFolder::_CreateFactory(v6, v2);
  }
  if ( Factory >= 0 )
  {
    v12.vt = 0;
    Factory = CPropVariant::SetString(&v12, L".settingcontent-ms");
    if ( Factory >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
      Factory = SHCreateLeafCondition(
                  &PKEY_FileExtension,
                  1u,
                  &v12,
                  &pszStart,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  &v11);
      if ( Factory >= 0 )
      {
        v10 = 0LL;
        if ( CPCSettingsFolder::_IsPCSettingsEnabled(this) )
        {
          pvar.vt = 0;
          Factory = CPropVariant::SetString(&pvar, L"(filtered)");
          if ( Factory >= 0 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
            Factory = SHCreateLeafCondition(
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
        if ( Factory >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          Factory = CoCreateInstance(
                      &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                      0LL,
                      1u,
                      &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                      (LPVOID *)&ppv);
          if ( Factory >= 0 )
          {
            pvar.hVal.QuadPart = (LONGLONG)v11;
            pvar.bstrblobVal.pData = (BYTE *)v10;
            v8 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
            Factory = SHCombineMultipleConditionsEx(
                        0LL,
                        (struct ICondition **)&pvar,
                        3u,
                        ppv,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (void **)&v8);
            if ( Factory >= 0 )
            {
              if ( *((_DWORD *)this + 24) == 2 )
                Factory = SetHighRelevanceOnlyQuery(v8);
              if ( Factory >= 0 )
                Factory = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, struct ICondition *))(*v2)->lpVtbl->SetCondition)(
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
  return (unsigned int)Factory;
}
