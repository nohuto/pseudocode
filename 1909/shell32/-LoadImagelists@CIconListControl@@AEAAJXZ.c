/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180024DE0
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180024CB0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1802BE8A0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180015608 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x1800230F0 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800250E8 (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18002633C (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1800269CC (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetImageList @ 0x1800C0CF0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1802BF01C (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x1802BF19C (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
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
  int v19; // [rsp+20h] [rbp-69h]
  _QWORD v20[3]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-41h] BYREF
  struct IPropertyDescription *v22; // [rsp+50h] [rbp-39h] BYREF
  struct IPropertyStore *v23; // [rsp+58h] [rbp-31h] BYREF
  void *ppvObj; // [rsp+60h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-21h] BYREF
  struct IPropertyDescriptionList *v26; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v29[3]; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v23 = 0LL;
  if ( (int)CIconListControl::_GetPropertyStoreFromValue(this, &v23) < 0 )
  {
    v2 = 0;
    goto LABEL_3;
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v23->lpVtbl->GetValue)(
         v23,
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
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v5,
      v19);
    goto LABEL_24;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v6, v23, &v26, &v21);
  v2 = PropertyDescriptionListFromStore;
  if ( PropertyDescriptionListFromStore < 0 )
  {
    v16 = 3136LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore,
      v19);
    goto LABEL_23;
  }
  PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v21);
  v2 = PropertyDescriptionListFromStore;
  if ( PropertyDescriptionListFromStore < 0 )
  {
    v16 = 3137LL;
    goto LABEL_32;
  }
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvObj);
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
      memset(v20, 0, sizeof(v20));
      if ( v21 )
      {
        while ( 1 )
        {
          v10 = v26;
          v22 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
          v11 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v10->lpVtbl->GetAt)(
                  v10,
                  v9,
                  &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                  &v22);
          v2 = v11;
          if ( v11 < 0 )
            break;
          ((void (__fastcall *)(struct IPropertyDescription *, _QWORD *))v22->lpVtbl->GetPropertyKey)(v22, v29);
          memset(&pvar, 0, sizeof(pvar));
          v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD *, PROPVARIANT *))v23->lpVtbl->GetValue)(
                  v23,
                  v29,
                  &pvar);
          v2 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC53,
              (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
              (const char *)(unsigned int)v12,
              v19);
            goto LABEL_42;
          }
          if ( pvar.vt )
            goto LABEL_25;
          v13 = v29[0] - *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1;
          if ( v29[0] == *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1 )
            v13 = v29[1] - *(_QWORD *)GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data4;
          if ( !v13 )
          {
LABEL_25:
            pv = 0LL;
            CoTaskMemFree(0LL);
            IconResourceString = CIconListControl::_GetIconResourceString(
                                   (_DWORD)this,
                                   (_DWORD)v22,
                                   (unsigned int)&pvar,
                                   (unsigned int)v20,
                                   (__int64)&pv);
            v2 = IconResourceString;
            if ( IconResourceString < 0 )
            {
              v18 = 3162LL;
LABEL_40:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v18,
                (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)IconResourceString,
                v19);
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
              CIconListControl::_AddToolTipToList(this, v22, v23);
              v15 = pv;
            }
            CoTaskMemFree(v15);
          }
          PropVariantClear(&pvar);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
          if ( ++v9 >= v21 )
            goto LABEL_20;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC4E,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v11,
          v19);
LABEL_44:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      }
      else
      {
LABEL_20:
        CoTaskMemFree(*((LPVOID *)this + 45));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
          v20,
          (_QWORD *)this + 45);
        v2 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
      goto LABEL_22;
    }
    v17 = 3143LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)v8,
    v19);
LABEL_22:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvObj);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
LABEL_24:
  PropVariantClear(&propvarIn);
LABEL_3:
  v3 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v3->lpVtbl->Release)(v3);
  }
  return v2;
}
