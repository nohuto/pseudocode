/*
 * XREFs of ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x1801A086C
 * Callers:
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x1801A0A74 (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800727D8 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetBoolean@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBGPEA_N@Z @ 0x18019EA2C (--$GetBoolean@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall ShouldSuppressGrouping(struct ITopViewDescription *a1, struct IShellItem *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v9; // [rsp+30h] [rbp-39h] BYREF
  PCWSTR pszFirst; // [rsp+38h] [rbp-31h] BYREF
  void *v11; // [rsp+40h] [rbp-29h] BYREF
  struct _GUID v12; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v14[8]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp+7h] BYREF
  struct _GUID v16; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v17[24]; // [rsp+90h] [rbp+27h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct ITopViewDescription *, _QWORD *))(*(_QWORD *)a1 + 88LL))(a1, v15) >= 0 )
  {
    v5 = v15[0] - TOPVIEWID_ByFolder;
    if ( v15[0] == (_QWORD)TOPVIEWID_ByFolder )
      v5 = v15[1] - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
    if ( !v5
      && (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v17, v14) >= 0 )
    {
      if ( (unsigned int)operator==((__int64)v17, (__int64)&PKEY_ItemSearchLocation) )
      {
        if ( (*(int (__fastcall **)(struct ITopViewDescription *, struct _GUID *))(*(_QWORD *)a1 + 96LL))(a1, &v16) >= 0 )
        {
          v12 = v16;
          if ( (int)_GetOrCreateFolderTypeDescription(&v12, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v11) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v11 + 48LL))(v11, &pszFirst) >= 0 )
            {
              if ( StrStrW(pszFirst, L"LibraryFolder") )
              {
                v4 = 1;
              }
              else if ( StrStrW(pszFirst, L"Library")
                     && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct _GUID *))a2->lpVtbl->BindToHandler)(
                          a2,
                          0LL,
                          &BHID_SFObject,
                          &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                          &v12) >= 0 )
              {
                v13 = 0LL;
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)&v12.Data1 + 96LL))(
                       *(_QWORD *)&v12.Data1,
                       0LL,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v13) >= 0 )
                {
                  v9 = 0;
                  wil::PropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
                    (__int64)&v13,
                    v6,
                    &v9);
                  LOBYTE(v4) = !v9;
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12.Data1 + 16LL))(*(_QWORD *)&v12.Data1);
                v7 = v13;
                if ( v13 )
                {
                  v13 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
                }
              }
              CoTaskMemFree((LPVOID)pszFirst);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
    }
  }
  return v4;
}
