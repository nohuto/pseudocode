/*
 * XREFs of ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C7190
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800E5950 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z @ 0x1802C7100 (-GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C7940 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 */

__int64 __fastcall CLayoutFolder::GetDetailsEx(
        CLayoutFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  unsigned int PropertyFromIDList; // edx
  DWORD pid; // ecx
  __int64 v9; // rcx
  __int64 v11; // rax
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  struct _GUID pv; // [rsp+20h] [rbp-38h] BYREF

  PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList(a2, a3, a4);
  if ( (PropertyFromIDList & 0x80000000) == 0 )
    return PropertyFromIDList;
  pid = a3->pid;
  if ( pid == 6 )
  {
    v9 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_NamespaceCLSID.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_NamespaceCLSID.fmtid.Data1 )
      v9 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_NamespaceCLSID.fmtid.Data4;
    if ( !v9 )
    {
      CLayoutFolder::GetClassID((CLayoutFolder *)((char *)this - 8), &pv);
      return (unsigned int)InitVariantFromBuffer(&pv, 0x10u, a4);
    }
  }
  else
  {
    switch ( pid )
    {
      case 5u:
        v11 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
          v11 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
        if ( v11 )
          return PropertyFromIDList;
        v12 = (const unsigned __int16 *)*((_QWORD *)this + 76);
        break;
      case 2u:
        v13 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_RelaunchCommand.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_RelaunchCommand.fmtid.Data1 )
          v13 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_RelaunchCommand.fmtid.Data4;
        if ( v13 )
          return PropertyFromIDList;
        v12 = (const unsigned __int16 *)*((_QWORD *)this + 77);
        break;
      case 4u:
        v14 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_RelaunchDisplayNameResource.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_RelaunchDisplayNameResource.fmtid.Data1 )
          v14 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_RelaunchDisplayNameResource.fmtid.Data4;
        if ( v14 )
          return PropertyFromIDList;
        v12 = (const unsigned __int16 *)*((_QWORD *)this + 78);
        break;
      case 3u:
        v15 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_RelaunchIconResource.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_RelaunchIconResource.fmtid.Data1 )
          v15 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_RelaunchIconResource.fmtid.Data4;
        if ( v15 )
          return PropertyFromIDList;
        v12 = (const unsigned __int16 *)*((_QWORD *)this + 79);
        break;
      default:
        return PropertyFromIDList;
    }
    if ( v12 )
      return (unsigned int)InitVariantFromString(v12, a4);
  }
  return PropertyFromIDList;
}
