/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FD31C
 * Callers:
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FB0D0 (-GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801FB0F0 (-GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPCSETTINGIDL@@@Z @ 0x1801FAC70 (-GetDataFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PE.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801FADE8 (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1801FB0AC (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x1801FDADC (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetItemIcon(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int DataFromIDList; // ebx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rdi
  CPCSettingsFolder *v12; // rcx
  char *String; // rax
  int v14; // eax
  CPCSettingsFolder *v15; // rcx
  _QWORD *v17; // [rsp+30h] [rbp-268h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-260h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetDataFromIDList((__int64)a2, (__int64)&v17);
  if ( DataFromIDList >= 0 )
  {
    v9 = *v17 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *v17 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v9 = v17[1] - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v9 )
      goto LABEL_11;
    v10 = *v17 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *v17 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v10 = v17[1] - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    if ( v10 )
    {
      v11 = (__int64 *)((char *)this + 128);
      if ( *v11 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v11)(*v11, a3, a4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
      DataFromIDList = CPCSettingsFolder::_LoadIcon(
                         v12,
                         L"twinui.dll",
                         -10203,
                         &GUID_000214fa_0000_0000_c000_000000000046,
                         (void **)v11);
      if ( DataFromIDList >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v11)(*v11, a3, a4);
    }
    else
    {
LABEL_11:
      pvar.vt = 0;
      DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                         v8,
                         (__int64)&PKEY_AppUserModel_RelaunchIconResource,
                         &pvar);
      if ( DataFromIDList >= 0 )
      {
        String = (char *)CPropVariant::GetString((CPropVariant *)&pvar);
        DataFromIDList = StringCchCopyW((char *)pszIconFile, 260LL, String);
        if ( DataFromIDList >= 0 )
        {
          v14 = PathParseIconLocationW(pszIconFile);
          if ( v14 > 0 )
            DataFromIDList = -2147467259;
          else
            DataFromIDList = CPCSettingsFolder::_LoadIcon(v15, pszIconFile, v14, a3, a4);
        }
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)DataFromIDList;
}
