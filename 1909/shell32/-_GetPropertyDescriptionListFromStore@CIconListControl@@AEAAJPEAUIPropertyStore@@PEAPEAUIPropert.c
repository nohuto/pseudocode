/*
 * XREFs of ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18002633C
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180024DE0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7___ @ 0x1802BD478 (IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7___.c)
 */

__int64 __fastcall CIconListControl::_GetPropertyDescriptionListFromStore(
        CIconListControl *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3,
        unsigned int *a4)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *bstrVal; // rcx
  HRESULT v11; // eax
  int v12; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  struct IPropertyStoreVtbl *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  void **p_ppv; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT v24; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  pvar.vt = 0;
  v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))lpVtbl->GetValue)(
         a2,
         &PKEY_PropList_StatusIcons,
         &pvar);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = (unsigned int)v8;
    v15 = 3375LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)v14,
      (int)p_ppv);
    goto LABEL_13;
  }
  if ( (pvar.vt != 31 || !pvar.hVal.QuadPart) && pvar.vt != 8 )
  {
    v9 = -2147023728;
    v15 = 3376LL;
    v14 = 2147943568LL;
    goto LABEL_17;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( pvar.vt != 31 && pvar.vt != 8 || (bstrVal = pvar.bstrVal) == 0LL )
    bstrVal = &pszStart;
  v11 = PSGetPropertyDescriptionListFromString(bstrVal, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD33,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v11,
      (int)p_ppv);
    goto LABEL_12;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v12 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
          ppv,
          &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
          &v22);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 3385LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v12,
      (int)p_ppv);
    goto LABEL_11;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 56LL))(v22, &PKEY_StorageProviderCustomStates) )
    goto LABEL_9;
  v12 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 64LL))(v22, &PKEY_StorageProviderCustomStates);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 3390LL;
    goto LABEL_32;
  }
  v17 = a2->lpVtbl;
  v24.vt = 0;
  v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v17->GetValue)(
          a2,
          &PKEY_StorageProviderCustomStates,
          &v24);
  v9 = v18;
  if ( v18 < 0 )
  {
    v19 = 3393LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v18,
      (int)p_ppv);
    PropVariantClear(&v24);
    goto LABEL_11;
  }
  if ( v24.vt )
  {
    p_ppv = &ppv;
    v18 = IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7_(&v24, &p_ppv);
    v9 = v18;
    if ( v18 < 0 )
    {
      v19 = 3406LL;
      goto LABEL_29;
    }
  }
  PropVariantClear(&v24);
LABEL_9:
  v12 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyDescriptionList **))ppv)(
          ppv,
          &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
          a3);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 3410LL;
    goto LABEL_32;
  }
  ((void (__fastcall *)(_QWORD, unsigned int *))(*a3)->lpVtbl->GetCount)(*a3, a4);
  v9 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_13:
  PropVariantClear(&pvar);
  return v9;
}
