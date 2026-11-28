/*
 * XREFs of ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x180360140
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800223A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801FB1D0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801FB1D0.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18035C954 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x18035CC6C (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18035FCE4 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804CBD9C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804CBE10 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804CBE9C (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1804CC1D8 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1804CC3B4 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

__int64 __fastcall CExecuteVerbOnProperty::Execute(IPropertyBag **this)
{
  HRESULT v2; // ebx
  IPropertyBag *v3; // rcx
  char v4; // r15
  IPropertyBag *v5; // rcx
  IPropertyBag *v6; // rcx
  unsigned int v7; // eax
  unsigned int i; // r14d
  int AsShell; // esi
  __int64 v10; // r8
  unsigned int v11; // edx
  const WCHAR *v12; // rcx
  IPropertyBag *v13; // rsi
  PWSTR v14; // rcx
  PWSTR v15; // rcx
  PWSTR v16; // rcx
  PWSTR v17; // rcx
  PROPERTYKEY v19; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR v20; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellItem *v21; // [rsp+60h] [rbp-A8h] BYREF
  void *v22; // [rsp+68h] [rbp-A0h] BYREF
  PWSTR String; // [rsp+70h] [rbp-98h] BYREF
  PWSTR v24; // [rsp+78h] [rbp-90h] BYREF
  PWSTR value; // [rsp+80h] [rbp-88h] BYREF
  __int64 v26; // [rsp+88h] [rbp-80h] BYREF
  PROPERTYKEY ppropkey; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v28[16]; // [rsp+A8h] [rbp-60h] BYREF
  CHAR *v29; // [rsp+B8h] [rbp-50h]
  CHAR pszDst[72]; // [rsp+110h] [rbp+8h] BYREF
  CNavigationSite *v31[6]; // [rsp+158h] [rbp+50h] BYREF

  value = 0LL;
  v2 = PSPropertyBag_ReadStrAlloc(this[17], L"Property", &value);
  if ( v2 >= 0 )
  {
    v2 = PSGetPropertyKeyFromName(value, &ppropkey);
    if ( v2 >= 0 )
    {
      v3 = this[17];
      v20 = 0LL;
      if ( PSPropertyBag_ReadStrAlloc(v3, L"VerbToInvoke", &v20) < 0 )
      {
        v4 = 0;
        PSPropertyBag_ReadStrAlloc(this[17], L"VerbToInvokeIfSupported", &v20);
      }
      else
      {
        v4 = 1;
      }
      v5 = this[17];
      v24 = 0LL;
      PSPropertyBag_ReadStrAlloc(v5, L"Class", &v24);
      v6 = this[17];
      String = 0LL;
      PSPropertyBag_ReadStrAlloc(v6, L"SQMDataId", &String);
      if ( String )
      {
        v7 = _wtoi(String);
        if ( v7 )
          WinSqmIncrementDWORD(0LL, v7, 1LL);
      }
      v2 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)CWRLExecuteCommandBase::_SelectionCount((CWRLExecuteCommandBase *)this) )
        {
          v14 = String;
          String = 0LL;
          CoTaskMemFree(v14);
          v15 = v24;
          v24 = 0LL;
          CoTaskMemFree(v15);
          v16 = v20;
          v20 = 0LL;
          CoTaskMemFree(v16);
          goto LABEL_29;
        }
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        if ( (int)CWRLExecuteCommandBase::_GetSelectedItem(
                    (CWRLExecuteCommandBase *)this,
                    i,
                    &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v22) >= 0 )
          break;
LABEL_26:
        v2 = 1;
LABEL_27:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      }
      v26 = 0LL;
      AsShell = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  (__int64)&v26,
                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v22,
                  0,
                  (__int64)&ppropkey,
                  1u);
      if ( AsShell < 0 )
      {
LABEL_25:
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v26);
        if ( AsShell >= 0 )
          goto LABEL_27;
        goto LABEL_26;
      }
      v21 = 0LL;
      v19 = ppropkey;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
      AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                  &v26,
                  (__int64)&v19,
                  v10,
                  (void **)&v21);
      if ( AsShell < 0 )
      {
LABEL_24:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
        goto LABEL_25;
      }
      CExecuteItem::CExecuteItem((CExecuteItem *)v28, v21);
      if ( v24 )
        CExecuteItem::SetAssociationOverride((CExecuteItem *)v28, v11, v24);
      v12 = v20;
      if ( v20 )
      {
        if ( v4 )
        {
LABEL_20:
          SHUnicodeToAnsi(v12, pszDst, 64);
          v29 = pszDst;
          goto LABEL_21;
        }
        if ( IsVerbRegistered(v21, v20) )
        {
          v12 = v20;
          goto LABEL_20;
        }
      }
LABEL_21:
      v13 = this[5];
      SafeRelease<IUnknown>(v31);
      if ( v13 )
        ((void (__fastcall *)(IPropertyBag *, GUID *, CNavigationSite **))v13->lpVtbl->QueryInterface)(
          v13,
          &GUID_00000000_0000_0000_c000_000000000046,
          v31);
      AsShell = CExecuteItem::Execute((CExecuteItem *)v28);
      CExecuteItem::~CExecuteItem((CExecuteItem *)v28);
      goto LABEL_24;
    }
  }
LABEL_29:
  v17 = value;
  value = 0LL;
  CoTaskMemFree(v17);
  return (unsigned int)v2;
}
