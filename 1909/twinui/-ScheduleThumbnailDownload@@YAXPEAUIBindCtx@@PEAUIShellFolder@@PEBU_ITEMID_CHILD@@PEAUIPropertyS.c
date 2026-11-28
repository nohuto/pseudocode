/*
 * XREFs of ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18030E64C
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18030F454 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180033750 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004F020 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x18030ADCC (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHand.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18030AE18 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___ @ 0x18030B0F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___.c)
 *     _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_ @ 0x18030B708 (_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_--__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180425574 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall ScheduleThumbnailDownload(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IPropertyStore *a4)
{
  __int64 v8; // rdi
  HANDLE *v9; // r14
  LARGE_INTEGER *v10; // rsi
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // [rsp+38h] [rbp-19h] BYREF
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-11h] BYREF
  IUnknown *v15; // [rsp+48h] [rbp-9h] BYREF
  struct IPropertyStore *v16; // [rsp+50h] [rbp-1h] BYREF
  GUID fmtid; // [rsp+58h] [rbp+7h] BYREF
  __int64 v18; // [rsp+68h] [rbp+17h] BYREF
  LARGE_INTEGER *v19; // [rsp+78h] [rbp+27h] BYREF
  __int64 v20; // [rsp+80h] [rbp+2Fh] BYREF
  IUnknown *v21[2]; // [rsp+88h] [rbp+37h] BYREF
  int v22; // [rsp+B8h] [rbp+67h] BYREF

  v21[1] = (IUnknown *)-2LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, IUnknown **))a1->GetObjectParam)(
         a1,
         L"ApplicationFileThumbnail",
         &v15) >= 0 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) >= 0 )
    {
      CreateRefCountedObj<CAutoHandle<void *>,>(&v20);
      v8 = v20;
      if ( v20 )
      {
        v9 = (HANDLE *)(v20 + 8);
        if ( _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 1, (void **)(v20 + 8)) >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v19);
          v10 = v19;
          if ( !v19 )
            goto LABEL_11;
          v16 = a4;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
          fmtid = PKEY_ImageParsingName.fmtid;
          LODWORD(v18) = PKEY_ImageParsingName.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10[1]);
          v10[2].QuadPart = -1LL;
          v10[3].QuadPart = -1LL;
          v11 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v16,
                  (__int128 *)&fmtid,
                  v10 + 1);
          if ( v11 >= 0 )
          {
            v13 = 0LL;
            v22 = 1;
            v21[0] = v15;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
            v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    &v13,
                    &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                    v21,
                    &v22);
            if ( v11 >= 0 )
            {
              *(_QWORD *)&fmtid.Data1 = v10;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&fmtid);
              *(_QWORD *)fmtid.Data4 = v13;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)fmtid.Data4);
              v18 = v8;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
              v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___(v12, &fmtid);
              lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_((__int64 *)&fmtid);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          if ( v11 < 0 )
LABEL_11:
            SetEvent(*v9);
          if ( v10 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(LARGE_INTEGER *))(v10->QuadPart + 16))(v10);
          }
        }
      }
      if ( v8 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
}
