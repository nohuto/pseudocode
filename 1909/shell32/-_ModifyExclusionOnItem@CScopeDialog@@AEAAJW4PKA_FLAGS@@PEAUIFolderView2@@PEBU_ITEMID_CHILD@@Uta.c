/*
 * XREFs of ?_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x1801E4DC0
 * Callers:
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x1801E4C50 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001B55C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::_ModifyExclusionOnItem(
        CScopeDialog *this,
        enum PKA_FLAGS a2,
        struct IFolderView2 *a3,
        const struct _ITEMID_CHILD *a4,
        struct tagPROPVARIANT *a5)
{
  int v8; // ebx
  int v9; // edi
  int v10; // eax
  void *v12; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT v14; // [rsp+50h] [rbp-20h] BYREF

  memset(&v14, 0, sizeof(v14));
  v8 = ((__int64 (__fastcall *)(struct IFolderView2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, PROPVARIANT *))a3->lpVtbl->GetViewProperty)(
         a3,
         a4,
         &PKEY_Shell_Exclusion,
         &v14);
  if ( v8 >= 0 )
  {
    v8 = CMultipleValues_CreateInstance(&v14, &PKEY_Shell_Exclusion, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v12);
    if ( v8 < 0 )
    {
LABEL_12:
      PropVariantClear(&v14);
      return (unsigned int)v8;
    }
    v9 = a2 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        goto LABEL_8;
      v10 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 80LL))(v12, a5);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v12 + 72LL))(v12, a5);
    }
    v8 = v10;
LABEL_8:
    if ( v8 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v8 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, &pvar);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(struct IFolderView2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, PROPVARIANT *))a3->lpVtbl->SetViewProperty)(
               a3,
               a4,
               &PKEY_Shell_Exclusion,
               &pvar);
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_12;
  }
  return (unsigned int)v8;
}
