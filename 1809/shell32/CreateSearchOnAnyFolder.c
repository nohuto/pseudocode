/*
 * XREFs of CreateSearchOnAnyFolder @ 0x1804ED424
 * Callers:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D0A04 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1801C3124 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801C3690 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1801C37AC (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801DF808 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1801E8450 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x18021AC84 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x180242FF0 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     AppendFolderFiltersToIDList @ 0x1804ED360 (AppendFolderFiltersToIDList.c)
 *     FolderMustForceFullText @ 0x1804ED730 (FolderMustForceFullText.c)
 *     IsAdvancedQuerySyntaxLocation @ 0x1804ED798 (IsAdvancedQuerySyntaxLocation.c)
 */

__int64 __fastcall CreateSearchOnAnyFolder(
        struct _ITEMIDLIST_ABSOLUTE *Src,
        struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        ITEMIDLIST **a7)
{
  HINSTANCE v8; // r15
  int NonFilteredRoot; // ebx
  int SearchOptionValue; // eax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // r8
  const struct _GUID *v17; // rdx
  const unsigned __int16 *v18; // rcx
  int appended; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v29; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+9Ch] [rbp-64h]
  int v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+C4h] [rbp-3Ch]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  void *v36; // [rsp+E8h] [rbp-18h] BYREF
  struct IScope *v37[6]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = g_hinst;
  *a7 = 0LL;
  NonFilteredRoot = GetNonFilteredRoot(Src, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( NonFilteredRoot >= 0 )
  {
    NonFilteredRoot = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( NonFilteredRoot >= 0 )
    {
      NonFilteredRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFObject,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v24);
      if ( NonFilteredRoot >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v24)(
          v24,
          &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
          &v23);
        memset_0(v28, 0, 0xB0uLL);
        v31 = (unsigned int)FolderMustForceFullText(v23) != 0 ? 2 : 0;
        if ( !(unsigned int)IsAdvancedQuerySyntaxLocation(v24) )
          v31 |= 0x20u;
        v32 = -1;
        v33 = -1;
        SearchOptionValue = GetSearchOptionValue(3u);
        NonFilteredRoot = GetScopeForSearch((__int64)ppv, a4, (unsigned int)(SearchOptionValue != 0) + 32, v37);
        if ( NonFilteredRoot >= 0 )
        {
          NonFilteredRoot = GetSearchFolderName(v8, v14, v37[0], 0LL, &v29);
          if ( NonFilteredRoot >= 0 )
          {
            AdjustFolderType(a2, v15, v16, &v30);
            if ( !(unsigned int)operator==(a3, (__int64)&PKEY_Null) )
            {
              v34 = 1;
              v35 = a3;
            }
            NonFilteredRoot = SHCreateSingleKindList(v18, v17, &v36);
            if ( NonFilteredRoot >= 0 )
            {
              NonFilteredRoot = CoCreateInstance(
                                  &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &v22);
              if ( NonFilteredRoot >= 0 )
              {
                NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v22 + 24LL))(
                                    v22,
                                    v28,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v26);
                if ( NonFilteredRoot >= 0 )
                {
                  NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)v22 + 40LL))(
                                      v22,
                                      v26,
                                      0LL,
                                      &pv);
                  if ( NonFilteredRoot >= 0 )
                  {
                    if ( v23 )
                      appended = CloneChildFilters(Src, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a7);
                    else
                      appended = AppendFolderFiltersToIDList(
                                   (const ITEMIDLIST *)Src,
                                   (const ITEMIDLIST *)pv,
                                   (struct _ITEMIDLIST_ABSOLUTE **)a7);
                    NonFilteredRoot = appended;
                    CoTaskMemFree(pv);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
            }
            CoTaskMemFree(v29);
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)v37);
        }
        SafeRelease<IShellItemArray>(&v23);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)NonFilteredRoot;
}
