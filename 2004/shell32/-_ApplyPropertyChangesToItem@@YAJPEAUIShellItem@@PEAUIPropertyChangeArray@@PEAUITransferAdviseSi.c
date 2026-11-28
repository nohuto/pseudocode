/*
 * XREFs of ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180282188
 * Callers:
 *     SHApplyPropertiesToItem @ 0x180282B60 (SHApplyPropertiesToItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x1802812D8 (--$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA-AV-$unique_ptr@VCApplyPropertiesUndo@@.c)
 *     ??_GCApplyPropertiesUndo@@QEAAPEAXI@Z @ 0x1802814EC (--_GCApplyPropertiesUndo@@QEAAPEAXI@Z.c)
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x1802815DC (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x180282948 (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180444B80 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _ApplyPropertyChangesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **ppv)
{
  struct IPropertyChangeArray *v6; // rdi
  unsigned int v8; // r12d
  HRESULT v9; // esi
  int PropertyStore; // eax
  CApplyPropertiesUndo *v11; // rbx
  HRESULT (__stdcall *GetAt)(IPropertyChangeArray *, UINT, const IID *const, void **); // rdi
  int v13; // eax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rdi
  int v15; // eax
  struct IPropertyStore *v16; // rax
  struct IPropertyStore *v17; // rdi
  CApplyPropertiesUndo **unique; // rax
  CApplyPropertiesUndo *v19; // rdi
  CApplyPropertiesUndo *v20; // rcx
  CApplyPropertiesUndo *v21; // rcx
  char i; // [rsp+40h] [rbp-99h]
  CApplyPropertiesUndo *v25; // [rsp+50h] [rbp-89h] BYREF
  struct IPropertyStore *v26; // [rsp+58h] [rbp-81h] BYREF
  void *v27; // [rsp+60h] [rbp-79h] BYREF
  struct IPropertyStore *v28; // [rsp+68h] [rbp-71h] BYREF
  unsigned int v29; // [rsp+70h] [rbp-69h] BYREF
  __int64 v30; // [rsp+78h] [rbp-61h] BYREF
  struct IPropertyStore *v31; // [rsp+80h] [rbp-59h] BYREF
  __int64 v32; // [rsp+88h] [rbp-51h] BYREF
  CApplyPropertiesUndo *v33; // [rsp+90h] [rbp-49h] BYREF
  PROPVARIANT propvar; // [rsp+98h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+B0h] [rbp-29h] BYREF
  PROPERTYKEY key; // [rsp+C8h] [rbp-11h] BYREF

  v6 = a2;
  v8 = 0;
  if ( !ppv
    || (v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)ppv),
        v9 >= 0) )
  {
    v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, unsigned int *))v6->lpVtbl->GetCount)(v6, &v29);
    if ( v9 < 0 )
      goto LABEL_47;
    if ( v29 )
    {
      v28 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      PropertyStore = _GetPropertyStore(a1, v6, a3, &v28);
      v9 = PropertyStore;
      if ( PropertyStore >= 0 && (unsigned int)ShouldProceedWithOperation(PropertyStore) )
      {
        wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v33);
        v11 = v33;
        v9 = v33 == 0LL ? 0x8007000E : 0;
        for ( i = 0; !v9; v6 = a2 )
        {
          if ( v8 >= v29 )
            break;
          v30 = 0LL;
          GetAt = v6->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD, GUID *, __int64 *))GetAt)(
                 a2,
                 v8,
                 &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                 &v30);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v30 + 32LL))(v30, &key);
            if ( v9 >= 0 )
            {
              do
              {
                memset(&pvar, 0, sizeof(pvar));
                memset(&propvar, 0, sizeof(propvar));
                v13 = PSApplyPropertyChangeToStore(v28, v30, &pvar, &propvar);
                v9 = v13;
                if ( v13 < 0 )
                {
                  if ( a3 )
                    v9 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, PROPERTYKEY *, _QWORD))a3->lpVtbl->PropertyFailure)(
                           a3,
                           a1,
                           &key,
                           (unsigned int)v13);
                }
                else
                {
                  if ( v13 == 1 )
                  {
                    v9 = 0;
                    if ( !i )
                    {
                      i = 1;
                      v32 = 0LL;
                      QueryInterface = a1->lpVtbl->QueryInterface;
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
                      if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                             a1,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v32) >= 0
                        && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 96LL))(v32, 0LL) >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
                        v31 = 0LL;
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                        v15 = _GetPropertyStore(a1, a2, a3, &v31);
                        if ( v15 >= 0 && (unsigned int)ShouldProceedWithOperation(v15) )
                        {
                          v16 = v28;
                          v17 = v31;
                          if ( v28 != v31 )
                          {
                            if ( v31 )
                            {
                              ((void (__fastcall *)(struct IPropertyStore *))v31->lpVtbl->AddRef)(v31);
                              v16 = v28;
                            }
                            v26 = v16;
                            v28 = v17;
                            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
                          }
                          v8 = -1;
                          unique = wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v25);
                          v19 = *unique;
                          *unique = 0LL;
                          v20 = v11;
                          v11 = v19;
                          v33 = v19;
                          if ( v20 )
                            CApplyPropertiesUndo::`scalar deleting destructor'(v20);
                          v21 = v25;
                          v25 = 0LL;
                          if ( v21 )
                            CApplyPropertiesUndo::`scalar deleting destructor'(v21);
                          v9 = v19 != 0LL ? 2555908 : -2147024882;
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
                      }
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
                    }
                  }
                  else if ( v13 != 2555908 )
                  {
                    CApplyPropertiesUndo::AppliedPropertyToItem(v11, a1, &key, &pvar, &propvar);
                    if ( ppv )
                    {
                      v9 = PSCreateSimplePropertyChange(
                             PKA_SET,
                             &key,
                             &propvar,
                             &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                             &v27);
                      if ( v9 >= 0 )
                      {
                        v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, void *))(*ppv)->lpVtbl->InsertAt)(*ppv, v8, v27);
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                      }
                    }
                  }
                  PropVariantClear(&pvar);
                  PropVariantClear(&propvar);
                }
              }
              while ( v9 == 2555908 );
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          ++v8;
        }
        if ( (unsigned int)ShouldProceedWithOperation(v9) )
        {
          v9 = ((__int64 (__fastcall *)(struct IPropertyStore *))v28->lpVtbl->Commit)(v28);
          if ( v9 < 0 )
          {
            if ( a3 )
              v9 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, _QWORD, _QWORD, _QWORD, _DWORD))a3->lpVtbl->FileFailure)(
                     a3,
                     a1,
                     0LL,
                     (unsigned int)v9,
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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    }
    if ( v9 < 0 )
    {
LABEL_47:
      if ( ppv )
        SafeRelease<IShellItemArray>((__int64 *)ppv);
    }
  }
  return (unsigned int)v9;
}
