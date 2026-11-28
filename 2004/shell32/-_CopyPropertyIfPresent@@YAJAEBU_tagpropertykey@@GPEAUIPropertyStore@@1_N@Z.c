/*
 * XREFs of ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x180404568
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180405194 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800255F4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801E1628 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18026D884 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802E99B0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18033A398 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _CopyPropertyIfPresent(
        const struct _tagpropertykey *a1,
        __int16 a2,
        struct IPropertyStore *a3,
        struct IPropertyStore *a4,
        bool a5)
{
  char v8; // r15
  int File; // ebx
  bool v11; // [rsp+20h] [rbp-60h] BYREF
  struct IPropertyStore *v12; // [rsp+28h] [rbp-58h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-50h] BYREF
  DWORD pid; // [rsp+40h] [rbp-40h]
  LARGE_INTEGER v15; // [rsp+50h] [rbp-30h] BYREF
  struct IPropertyStore *v16; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v12 = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
  v16 = a4;
  if ( a4 )
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  v8 = 1;
  File = 1;
  switch ( a2 )
  {
    case 11:
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v12, (__int128 *)&fmtid, &v11);
      if ( File < 0 )
        goto LABEL_22;
      v8 = 0;
      LOWORD(v17) = 11;
      if ( v11 )
        LOWORD(v18.LowPart) = -1;
      else
        LOWORD(v18.LowPart) = 0;
      File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, unsigned __int16 **))a4->lpVtbl->SetValue)(
               a4,
               a1,
               &v17);
LABEL_21:
      if ( !v8 )
        goto LABEL_27;
      goto LABEL_22;
    case 19:
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               &v12,
               (__int128 *)&fmtid,
               (LONG *)&v15);
      if ( File >= 0 )
      {
        LOWORD(v17) = 19;
        v18.LowPart = v15.LowPart;
        goto LABEL_25;
      }
      goto LABEL_22;
    case 31:
      v17 = 0LL;
      v18.QuadPart = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18.QuadPart = -1LL;
      v19 = -1LL;
      fmtid = a1->fmtid;
      pid = a1->pid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v12, (__int128 *)&fmtid, &v17);
      if ( File >= 0 )
      {
        v8 = 0;
        LOWORD(fmtid.Data1) = 31;
        *(_QWORD *)fmtid.Data4 = v17;
        File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, GUID *))a4->lpVtbl->SetValue)(
                 a4,
                 a1,
                 &fmtid);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      goto LABEL_21;
  }
  if ( a2 != 64 )
    goto LABEL_27;
  fmtid = a1->fmtid;
  pid = a1->pid;
  File = CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v12, (__int128 *)&fmtid, &v15);
  if ( File >= 0 )
  {
    LOWORD(v17) = 64;
    v18 = v15;
LABEL_25:
    File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, unsigned __int16 **))a4->lpVtbl->SetValue)(
             a4,
             a1,
             &v17);
    goto LABEL_27;
  }
LABEL_22:
  if ( File == -2147023728 )
  {
    if ( !a5 )
    {
      File = 0;
      goto LABEL_27;
    }
    LOWORD(v17) = 0;
    goto LABEL_25;
  }
LABEL_27:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v16);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v12);
  return (unsigned int)File;
}
