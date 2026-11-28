/*
 * XREFs of ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x180368614
 * Callers:
 *     ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180366A44 (-CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_EN.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800255F4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x180368290 (-SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 *     ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803689B8 (-_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAP.c)
 *     ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x1803695DC (-_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18039204C (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COtherUsersFolder::_CreateItemPropertyStore(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4,
        struct IBindCtx *a5,
        enum FOLDER_ENUM_MODE a6,
        struct IPropertyStore **a7)
{
  int OwnerDisplayName; // edi
  void *v11; // rsi
  COtherUsersFolder *v12; // rcx
  LPVOID v13; // rbx
  const struct _GUID *v14; // r8
  __int64 v15; // r8
  LPVOID v17; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  struct IUnknown *v19; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  *a7 = 0LL;
  ppv = 0LL;
  OwnerDisplayName = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( OwnerDisplayName >= 0 )
  {
    v11 = 0LL;
    pv = 0LL;
    if ( a4 )
    {
      OwnerDisplayName = IUnknown_GetOwnerDisplayName(a4, (unsigned __int16 **)&pv);
      a4 = 0LL;
      v11 = pv;
      if ( OwnerDisplayName < 0 )
      {
LABEL_22:
        CoTaskMemFree(v11);
        goto LABEL_23;
      }
      a2 = (const unsigned __int16 *)pv;
    }
    pvar.vt = 31;
    pvar.hVal.QuadPart = (LONGLONG)a2;
    OwnerDisplayName = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                         ppv,
                         &PKEY_ItemNameDisplay,
                         &pvar);
    if ( OwnerDisplayName >= 0 )
    {
      pvar.vt = 31;
      pvar.hVal.QuadPart = (LONGLONG)a2;
      OwnerDisplayName = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                           ppv,
                           &PKEY_ItemNameDisplayWithoutExtension,
                           &pvar);
      if ( OwnerDisplayName >= 0 )
      {
        pvar.vt = 31;
        pvar.hVal.QuadPart = (LONGLONG)a2;
        OwnerDisplayName = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                             ppv,
                             &PKEY_ParsingName,
                             &pvar);
        if ( OwnerDisplayName >= 0 )
        {
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)L"HomeGroup";
          OwnerDisplayName = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                               ppv,
                               &PKEY_ItemType,
                               &pvar);
          if ( OwnerDisplayName >= 0 )
          {
            pvar.vt = 19;
            pvar.lVal = -1341915136;
            OwnerDisplayName = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                 ppv,
                                 &PKEY_SFGAOFlags,
                                 &pvar);
            if ( OwnerDisplayName >= 0 )
            {
              OwnerDisplayName = COtherUsersFolder::_SetIconId(v12, a2, a5, (struct IPropertyStore *)ppv);
              if ( OwnerDisplayName >= 0 )
              {
                pv = a4;
                OwnerDisplayName = (**(__int64 (__fastcall ***)(void *, GUID *, LPVOID *))ppv)(
                                     ppv,
                                     &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                     &pv);
                if ( OwnerDisplayName >= 0 )
                {
                  v13 = pv;
                  v17 = pv;
                  if ( pv )
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
                  pvar.vt = 19;
                  pvar.lVal = a6;
                  OwnerDisplayName = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v13 + 32LL))(
                                       v13,
                                       L"EnumMode",
                                       &pvar);
                  if ( OwnerDisplayName >= 0 )
                  {
                    if ( CFolderWithCapabilitiesBase::_EnsureCapabilities(
                           (CFolderWithCapabilitiesBase *)(this + 11),
                           this[17],
                           v14,
                           (void **)&v19) >= 0 )
                    {
                      pvar.vt = (unsigned __int16)a4;
                      OwnerDisplayName = CPropVariant::SetKnownObjectAsStream(
                                           (CPropVariant *)&pvar,
                                           (const struct _GUID *const *)&off_1805D6330,
                                           v15,
                                           v19);
                      if ( OwnerDisplayName >= 0 )
                        OwnerDisplayName = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v13 + 32LL))(
                                             v13,
                                             L"HGCapabilities",
                                             &pvar);
                      ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
                      PropVariantClear(&pvar);
                    }
                    if ( OwnerDisplayName >= 0 )
                    {
                      *a7 = (struct IPropertyStore *)a4;
                      OwnerDisplayName = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                                           ppv,
                                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                           a7);
                    }
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v17);
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_22;
  }
LABEL_23:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
  return (unsigned int)OwnerDisplayName;
}
