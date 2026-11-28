/*
 * XREFs of ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180253824
 * Callers:
 *     SHApplyPropertiesToItem @ 0x1802541F0 (SHApplyPropertiesToItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x1802529D0 (--$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA-AV-$unique_ptr@VCApplyPropertiesUndo@@.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180252B54 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_GCApplyPropertiesUndo@@QEAAPEAXI@Z @ 0x180252BAC (--_GCApplyPropertiesUndo@@QEAAPEAXI@Z.c)
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x180252C48 (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x180253F2C (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180423620 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 */

__int64 __fastcall _ApplyPropertyChangesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **ppv)
{
  unsigned int v4; // r15d
  HRESULT v9; // edi
  int PropertyStore; // eax
  CApplyPropertiesUndo *v11; // rbx
  int v12; // eax
  int v13; // eax
  CApplyPropertiesUndo **unique; // rax
  CApplyPropertiesUndo *v15; // rdi
  char v17; // [rsp+40h] [rbp-89h]
  CApplyPropertiesUndo *v18; // [rsp+48h] [rbp-81h] BYREF
  void *v19; // [rsp+50h] [rbp-79h] BYREF
  struct IPropertyStore *v20; // [rsp+58h] [rbp-71h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-69h] BYREF
  __int64 v22; // [rsp+68h] [rbp-61h] BYREF
  struct IPropertyStore *v23; // [rsp+70h] [rbp-59h] BYREF
  __int64 v24; // [rsp+78h] [rbp-51h] BYREF
  CApplyPropertiesUndo *v25; // [rsp+80h] [rbp-49h] BYREF
  PROPVARIANT propvar; // [rsp+88h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-29h] BYREF
  PROPERTYKEY key; // [rsp+B8h] [rbp-11h] BYREF

  v4 = 0;
  if ( !ppv
    || (v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)ppv),
        v9 >= 0) )
  {
    v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v21);
    if ( v9 < 0 )
      goto LABEL_46;
    if ( v21 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      PropertyStore = _GetPropertyStore(a1, a2, a3, &v20);
      v9 = PropertyStore;
      if ( PropertyStore >= 0 && (unsigned int)ShouldProceedWithOperation(PropertyStore) )
      {
        wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v25);
        v11 = v25;
        v17 = 0;
        v9 = v25 == 0LL ? 0x8007000E : 0;
        if ( v25 )
        {
          do
          {
            if ( v4 >= v21 )
              break;
            v22 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            v9 = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                   a2,
                   v4,
                   &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                   &v22);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v22 + 32LL))(v22, &key);
              if ( v9 >= 0 )
              {
                do
                {
                  memset(&pvar, 0, sizeof(pvar));
                  memset(&propvar, 0, sizeof(propvar));
                  v12 = PSApplyPropertyChangeToStore(v20, v22, &pvar, &propvar);
                  v9 = v12;
                  if ( v12 < 0 )
                  {
                    if ( a3 )
                      v9 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, PROPERTYKEY *, _QWORD))a3->lpVtbl->PropertyFailure)(
                             a3,
                             a1,
                             &key,
                             (unsigned int)v12);
                  }
                  else
                  {
                    if ( v12 == 1 )
                    {
                      v9 = 0;
                      if ( !v17 )
                      {
                        v24 = 0LL;
                        v17 = 1;
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                        if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                               a1,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &v24) >= 0
                          && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 96LL))(v24, 0LL) >= 0 )
                        {
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
                          v23 = 0LL;
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
                          v13 = _GetPropertyStore(a1, a2, a3, &v23);
                          if ( v13 >= 0 && (unsigned int)ShouldProceedWithOperation(v13) )
                          {
                            Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)&v20, (__int64 *)&v23);
                            v4 = -1;
                            unique = wil::make_unique_nothrow<CApplyPropertiesUndo,>(&v18);
                            if ( &v25 != unique )
                            {
                              v15 = *unique;
                              *unique = 0LL;
                              if ( v15 != v11 )
                              {
                                if ( v11 )
                                  CApplyPropertiesUndo::`scalar deleting destructor'(v11);
                                v11 = v15;
                              }
                            }
                            if ( v18 )
                              CApplyPropertiesUndo::`scalar deleting destructor'(v18);
                            v9 = v11 != 0LL ? 2555908 : -2147024882;
                          }
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                      }
                    }
                    else if ( v12 != 2555908 )
                    {
                      CApplyPropertiesUndo::AppliedPropertyToItem(v11, a1, &key, &pvar, &propvar);
                      if ( ppv )
                      {
                        v9 = PSCreateSimplePropertyChange(
                               PKA_SET,
                               &key,
                               &propvar,
                               &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                               &v19);
                        if ( v9 >= 0 )
                        {
                          v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, void *))(*ppv)->lpVtbl->InsertAt)(*ppv, v4, v19);
                          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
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
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            ++v4;
          }
          while ( !v9 );
        }
        if ( (unsigned int)ShouldProceedWithOperation(v9) )
        {
          v9 = ((__int64 (__fastcall *)(struct IPropertyStore *))v20->lpVtbl->Commit)(v20);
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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    }
    if ( v9 < 0 )
    {
LABEL_46:
      if ( ppv )
        SafeRelease<IShellItemArray>((__int64 *)ppv);
    }
  }
  return (unsigned int)v9;
}
