/*
 * XREFs of ?PopulateAppInfoFromShellItem@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18016603C
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x180165E9C (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800AE618 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800AF314 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801673B0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromShellItem(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const WCHAR *a2)
{
  __int64 *ppv; // rax
  int String; // ebx
  LPVOID *v6; // rbx
  void *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  const WCHAR **v9; // rdi
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-39h] BYREF
  __int64 v15; // [rsp+40h] [rbp-31h] BYREF
  _DWORD v16[4]; // [rsp+48h] [rbp-29h] BYREF
  PROPERTYKEY v17; // [rsp+58h] [rbp-19h] BYREF
  __int64 v18; // [rsp+78h] [rbp+7h]
  __int128 v19; // [rsp+80h] [rbp+Fh] BYREF
  int v20; // [rsp+90h] [rbp+1Fh]
  PROPERTYKEY v21; // [rsp+94h] [rbp+23h]

  v18 = -2LL;
  v15 = 0LL;
  v14 = 0LL;
  v19 = PKEY_Tile_LongDisplayName;
  v20 = 11;
  v21 = PKEY_ItemNameDisplay;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v14);
  String = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)ppv);
  if ( String >= 0 )
  {
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v15, v14, 0, (__int64)&v19, 2u);
    if ( String >= 0 )
    {
      v17.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      v17.pid = 11;
      v6 = (LPVOID *)((char *)this + 264);
      v7 = (void *)*((_QWORD *)this + 33);
      if ( v7 )
      {
        CoTaskMemFree(v7);
        *v6 = 0LL;
      }
      *((_QWORD *)this + 34) = -1LL;
      *((_QWORD *)this + 35) = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v15,
                  (__int128 *)&v17,
                  (LARGE_INTEGER *)this + 33) >= 0 )
        goto LABEL_9;
      v17 = PKEY_ItemNameDisplay;
      if ( *v6 )
      {
        CoTaskMemFree(*v6);
        *v6 = 0LL;
      }
      *((_QWORD *)this + 34) = -1LL;
      *((_QWORD *)this + 35) = -1LL;
      String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v15,
                 (__int128 *)&v17,
                 (LARGE_INTEGER *)this + 33);
      if ( String >= 0 )
      {
LABEL_9:
        v8 = v14;
        v9 = (const WCHAR **)((char *)this + 288);
        v10 = (void *)*((_QWORD *)this + 36);
        if ( v10 )
        {
          CoTaskMemFree(v10);
          *v9 = 0LL;
        }
        *((_QWORD *)this + 37) = -1LL;
        *((_QWORD *)this + 38) = -1LL;
        String = (*v8)[5](v8, (GUID *)2147647488LL, (__int64 *)this + 36);
        if ( String >= 0 )
        {
          v11 = *((_QWORD *)this + 31);
          if ( v11 )
          {
            *((_QWORD *)this + 31) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          String = SystemSettings::DataModel::PropValueHelper::CreateString(*v9, (struct IInspectable **)this + 31);
          if ( String >= 0 )
          {
            String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                       (__int64)&v15,
                       v14,
                       0,
                       (__int64)&PKEY_Tile_Background,
                       1u);
            if ( String >= 0 )
            {
              v17.fmtid = (GUID)PKEY_Tile_Background;
              v17.pid = 4;
              String = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v15, &v17, v16);
              if ( String >= 0 )
                *((_DWORD *)this + 64) = v16[0];
            }
          }
        }
      }
    }
  }
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[2])(v12);
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)String;
}
