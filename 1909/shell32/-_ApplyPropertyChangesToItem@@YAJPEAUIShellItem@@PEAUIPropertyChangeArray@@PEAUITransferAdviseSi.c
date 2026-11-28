/*
 * XREFs of ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18025A9D4
 * Callers:
 *     SHApplyPropertiesToItem @ 0x18025B380 (SHApplyPropertiesToItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x180259B30 (--$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA-AV-$unique_ptr@VCApplyPropertiesUndo@@.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180259CB4 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_GCApplyPropertiesUndo@@QEAAPEAXI@Z @ 0x180259D0C (--_GCApplyPropertiesUndo@@QEAAPEAXI@Z.c)
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x180259DFC (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x18025B0BC (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804215F0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 */

__int64 __fastcall _ApplyPropertyChangesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **ppv)
{
  unsigned int v4; // r15d
  HRESULT i; // edi
  int PropertyStore; // eax
  CApplyPropertiesUndo *v11; // rbx
  int v12; // eax
  int v13; // eax
  CApplyPropertiesUndo **unique; // rax
  CApplyPropertiesUndo *v15; // rcx
  CApplyPropertiesUndo *v16; // rdi
  CApplyPropertiesUndo *v17; // rcx
  char v19; // [rsp+40h] [rbp-79h]
  CApplyPropertiesUndo *v20; // [rsp+48h] [rbp-71h] BYREF
  struct IPropertyStore *v21; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-61h] BYREF
  __int64 v23; // [rsp+60h] [rbp-59h] BYREF
  struct IPropertyStore *v24; // [rsp+68h] [rbp-51h] BYREF
  __int64 v25; // [rsp+70h] [rbp-49h] BYREF
  CApplyPropertiesUndo *v26; // [rsp+78h] [rbp-41h] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-21h] BYREF
  PROPERTYKEY key; // [rsp+B0h] [rbp-9h] BYREF

  v4 = 0;
  if ( !ppv
    || (i = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)ppv),
        i >= 0) )
  {
    i = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v22);
    if ( i < 0 )
      goto LABEL_43;
    if ( v22 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      PropertyStore = _GetPropertyStore(a1, a2, a3, &v21);
      i = PropertyStore;
      if ( PropertyStore >= 0 && (unsigned int)ShouldProceedWithOperation(PropertyStore) )
      {
        wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v26);
        v11 = v26;
        v19 = 0;
        for ( i = v26 == 0LL ? 0x8007000E : 0; !i; ++v4 )
        {
          if ( v4 >= v22 )
            break;
          v23 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
          i = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                a2,
                v4,
                &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                &v23);
          if ( i >= 0 )
          {
            i = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v23 + 32LL))(v23, &key);
            if ( i >= 0 )
            {
              do
              {
                memset(&pvar, 0, sizeof(pvar));
                memset(&propvar, 0, sizeof(propvar));
                v12 = PSApplyPropertyChangeToStore(v21, v23, &pvar, &propvar);
                i = v12;
                if ( v12 < 0 )
                {
                  if ( a3 )
                    i = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, PROPERTYKEY *, _QWORD))a3->lpVtbl->PropertyFailure)(
                          a3,
                          a1,
                          &key,
                          (unsigned int)v12);
                }
                else
                {
                  if ( v12 == 1 )
                  {
                    i = 0;
                    if ( !v19 )
                    {
                      v25 = 0LL;
                      v19 = 1;
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
                      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                             a1,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v25) >= 0
                        && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 96LL))(v25, 0LL) >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
                        v24 = 0LL;
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
                        v13 = _GetPropertyStore(a1, a2, a3, &v24);
                        if ( v13 >= 0 && (unsigned int)ShouldProceedWithOperation(v13) )
                        {
                          Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)&v21, (__int64 *)&v24);
                          v4 = -1;
                          unique = wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v20);
                          v15 = v11;
                          v16 = *unique;
                          *unique = 0LL;
                          v11 = v16;
                          if ( v15 )
                            CApplyPropertiesUndo::`scalar deleting destructor'(v15);
                          v17 = v20;
                          v20 = 0LL;
                          if ( v17 )
                            CApplyPropertiesUndo::`scalar deleting destructor'(v17);
                          i = v16 != 0LL ? 2555908 : -2147024882;
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
                      }
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
                    }
                  }
                  else if ( v12 != 2555908 )
                  {
                    CApplyPropertiesUndo::AppliedPropertyToItem(v11, a1, &key, &pvar, &propvar);
                    if ( ppv )
                    {
                      i = PSCreateSimplePropertyChange(
                            PKA_SET,
                            &key,
                            &propvar,
                            &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                            (void **)&v26);
                      if ( i >= 0 )
                      {
                        i = ((__int64 (__fastcall *)(_QWORD, _QWORD, CApplyPropertiesUndo *))(*ppv)->lpVtbl->InsertAt)(
                              *ppv,
                              v4,
                              v26);
                        (*(void (__fastcall **)(CApplyPropertiesUndo *))(*(_QWORD *)v26 + 16LL))(v26);
                      }
                    }
                  }
                  PropVariantClear(&pvar);
                  PropVariantClear(&propvar);
                }
              }
              while ( i == 2555908 );
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        }
        if ( (unsigned int)ShouldProceedWithOperation(i) )
        {
          i = ((__int64 (__fastcall *)(struct IPropertyStore *))v21->lpVtbl->Commit)(v21);
          if ( i < 0 )
          {
            if ( a3 )
              i = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, _QWORD, _QWORD, _QWORD, _DWORD))a3->lpVtbl->FileFailure)(
                    a3,
                    a1,
                    0LL,
                    (unsigned int)i,
                    0LL,
                    0);
          }
          else
          {
            *((_DWORD *)v11 + 1) = 1;
          }
        }
        if ( v11 )
          CApplyPropertiesUndo::`scalar deleting destructor'(v11);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    }
    if ( i < 0 )
    {
LABEL_43:
      if ( ppv )
        SafeRelease<IShellItemArray>((__int64 *)ppv);
    }
  }
  return (unsigned int)i;
}
