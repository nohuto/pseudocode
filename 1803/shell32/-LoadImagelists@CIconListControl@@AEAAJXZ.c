/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800A587C
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800A57C0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180261500 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x180016EC8 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18001704C (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180017104 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180019054 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetImageList @ 0x18005FCF0 (SHGetImageList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800A5648 (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180261BBC (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x180261D24 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  unsigned int v2; // ebx
  struct IPropertyStore *v3; // rcx
  HRESULT v5; // eax
  CIconListControl *v6; // rcx
  int PropertyDescriptionListFromStore; // eax
  HRESULT v8; // eax
  unsigned int v9; // esi
  struct IPropertyDescriptionList *v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  int IconResourceString; // eax
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19[3]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-41h] BYREF
  struct IPropertyDescription *v21; // [rsp+50h] [rbp-39h] BYREF
  struct IPropertyStore *v22; // [rsp+58h] [rbp-31h] BYREF
  void *ppvObj; // [rsp+60h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-21h] BYREF
  struct IPropertyDescriptionList *v25; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v28[3]; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v22 = 0LL;
  if ( (int)CIconListControl::_GetPropertyStoreFromValue(this, &v22) < 0 )
  {
    v2 = 0;
    goto LABEL_3;
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v22->lpVtbl->GetValue)(
         v22,
         &PKEY_PropList_StatusIconsDisplayFlag,
         &propvarIn) < 0 )
  {
    v2 = 0;
    goto LABEL_24;
  }
  v5 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 98);
  v2 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3B,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_24;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v6, v22, &v25, &v20);
  v2 = PropertyDescriptionListFromStore;
  if ( PropertyDescriptionListFromStore < 0 )
  {
    v16 = 3136LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore);
    goto LABEL_23;
  }
  PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v20);
  v2 = PropertyDescriptionListFromStore;
  if ( PropertyDescriptionListFromStore < 0 )
  {
    v16 = 3137LL;
    goto LABEL_32;
  }
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvObj);
  v8 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
  v2 = v8;
  if ( v8 < 0 )
  {
    v17 = 3141LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
           ppvObj,
           *((unsigned int *)this + 95),
           *((unsigned int *)this + 96));
    v2 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      memset(v19, 0, sizeof(v19));
      if ( v20 )
      {
        while ( 1 )
        {
          v10 = v25;
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
          v11 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v10->lpVtbl->GetAt)(
                  v10,
                  v9,
                  &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                  &v21);
          v2 = v11;
          if ( v11 < 0 )
            break;
          ((void (__fastcall *)(struct IPropertyDescription *, _QWORD *))v21->lpVtbl->GetPropertyKey)(v21, v28);
          memset(&pvar, 0, sizeof(pvar));
          v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD *, PROPVARIANT *))v22->lpVtbl->GetValue)(
                  v22,
                  v28,
                  &pvar);
          v2 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC53,
              (__int64)"shell\\shell32\\docpropcontrols.cpp",
              (const char *)(unsigned int)v12);
            goto LABEL_42;
          }
          if ( pvar.vt )
            goto LABEL_25;
          v13 = v28[0] - *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1;
          if ( v28[0] == *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1 )
            v13 = v28[1] - *(_QWORD *)GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data4;
          if ( !v13 )
          {
LABEL_25:
            pv = 0LL;
            CoTaskMemFree(0LL);
            IconResourceString = CIconListControl::_GetIconResourceString(
                                   (__int64)this,
                                   (__int64)v21,
                                   (__int64)&pvar,
                                   (__int64)v19,
                                   &pv);
            v2 = IconResourceString;
            if ( IconResourceString < 0 )
            {
              v18 = 3162LL;
LABEL_40:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v18,
                (__int64)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)IconResourceString);
              CoTaskMemFree(pv);
LABEL_42:
              PropVariantClear(&pvar);
              goto LABEL_44;
            }
            v15 = pv;
            if ( pv )
            {
              IconResourceString = CIconListControl::_AddIconToList(
                                     this,
                                     (struct IImageList *)ppvObj,
                                     (unsigned __int16 *)pv);
              v2 = IconResourceString;
              if ( IconResourceString < 0 )
              {
                v18 = 3165LL;
                goto LABEL_40;
              }
              CIconListControl::_AddToolTipToList(this, v21, v22);
              v15 = pv;
            }
            CoTaskMemFree(v15);
          }
          PropVariantClear(&pvar);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
          if ( ++v9 >= v20 )
            goto LABEL_20;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC4E,
          (__int64)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v11);
LABEL_44:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      }
      else
      {
LABEL_20:
        CoTaskMemFree(*((LPVOID *)this + 45));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
          v19,
          (_QWORD *)this + 45);
        v2 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      goto LABEL_22;
    }
    v17 = 3143LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)v8);
LABEL_22:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvObj);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
LABEL_24:
  PropVariantClear(&propvarIn);
LABEL_3:
  v3 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v3->lpVtbl->Release)(v3);
  }
  return v2;
}
