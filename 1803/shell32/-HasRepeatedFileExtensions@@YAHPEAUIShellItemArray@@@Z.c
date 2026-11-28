/*
 * XREFs of ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x18017F9E8
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18017BA18 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800223A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180178770 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801806AC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

_BOOL8 __fastcall HasRepeatedFileExtensions(struct IShellItemArray *a1)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  BOOL v2; // ebx
  int v4; // edi
  unsigned int v5; // r14d
  unsigned int i; // esi
  LPCWCH lpString2; // [rsp+30h] [rbp-49h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-41h] BYREF
  PROPERTYKEY v10; // [rsp+40h] [rbp-39h] BYREF
  PROPERTYKEY v11; // [rsp+60h] [rbp-19h] BYREF
  __int64 v12; // [rsp+80h] [rbp+7h] BYREF
  __int64 v13; // [rsp+88h] [rbp+Fh] BYREF
  unsigned int v14; // [rsp+90h] [rbp+17h] BYREF
  __int64 v15; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+A0h] [rbp+27h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v14 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a1, &v14);
  if ( v4 < 0 )
    return 1;
  if ( v14 )
  {
    if ( v14 > 0x96 )
    {
      v2 = 1;
    }
    else
    {
      v5 = 0;
      if ( v14 != 1 )
      {
        do
        {
          if ( v2 )
            break;
          if ( v4 < 0 )
            return 1;
          v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(
                 a1,
                 v5,
                 &v13);
          if ( v4 >= 0 )
          {
            v16 = 0LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v16, v13, 8LL) >= 0 )
            {
              v10 = PKEY_FileExtension;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                          &v16,
                          (__int128 *)&v10,
                          (unsigned __int16 **)&lpString1) >= 0 )
              {
                for ( i = v5 + 1; i < v14 && !v2 && v4 >= 0; ++i )
                {
                  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(
                         a1,
                         i,
                         &v12);
                  if ( v4 >= 0 )
                  {
                    v15 = 0LL;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v15, v12, 8LL) >= 0 )
                    {
                      v11 = PKEY_FileExtension;
                      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v15,
                                  (__int128 *)&v11,
                                  (unsigned __int16 **)&lpString2) >= 0 )
                      {
                        v2 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v15);
                  }
                }
                CoTaskMemFree((LPVOID)lpString1);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v16);
          }
          ++v5;
        }
        while ( v5 < v14 - 1 );
      }
    }
  }
  if ( v4 < 0 )
    return 1;
  return v2;
}
