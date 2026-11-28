/*
 * XREFs of ?_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x180207718
 * Callers:
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x1802075A8 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180025E30 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::_ModifyExclusionOnItem(
        CScopeDialog *this,
        enum PKA_FLAGS a2,
        struct IFolderView2 *a3,
        const struct _ITEMID_CHILD *a4,
        struct tagPROPVARIANT *a5)
{
  DEPRECATED_HRESULT (__stdcall *GetViewProperty)(IFolderView2 *, LPCITEMIDLIST, const PROPERTYKEY *const, PROPVARIANT *); // rax
  int v9; // ebx
  int v10; // edi
  int v11; // eax
  void *v13; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT v15; // [rsp+50h] [rbp-20h] BYREF

  GetViewProperty = a3->lpVtbl->GetViewProperty;
  memset(&v15, 0, sizeof(v15));
  v9 = ((__int64 (__fastcall *)(struct IFolderView2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, PROPVARIANT *))GetViewProperty)(
         a3,
         a4,
         &PKEY_Shell_Exclusion,
         &v15);
  if ( v9 >= 0 )
  {
    v9 = CMultipleValues_CreateInstance(&v15, &PKEY_Shell_Exclusion, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v13);
    if ( v9 < 0 )
    {
LABEL_12:
      PropVariantClear(&v15);
      return (unsigned int)v9;
    }
    v10 = a2 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        goto LABEL_8;
      v11 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v13 + 80LL))(v13, a5);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v13 + 72LL))(v13, a5);
    }
    v9 = v11;
LABEL_8:
    if ( v9 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v9 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v13 + 40LL))(v13, &pvar);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IFolderView2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, PROPVARIANT *))a3->lpVtbl->SetViewProperty)(
               a3,
               a4,
               &PKEY_Shell_Exclusion,
               &pvar);
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    goto LABEL_12;
  }
  return (unsigned int)v9;
}
