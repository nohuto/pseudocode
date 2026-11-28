/*
 * XREFs of ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x1803F6728
 * Callers:
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1803F8348 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803F8C10 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180008DE8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1800852DC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BF834 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetActionInformation(
        IUnknown *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v8; // r12
  unsigned __int16 *v9; // r13
  unsigned __int16 *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  int PropStoreFromItem; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int16 *v18; // [rsp+20h] [rbp-71h] BYREF
  __int64 v19; // [rsp+28h] [rbp-69h]
  __int64 v20; // [rsp+30h] [rbp-61h]
  unsigned __int16 *v21; // [rsp+38h] [rbp-59h] BYREF
  __int64 v22; // [rsp+40h] [rbp-51h]
  __int64 v23; // [rsp+48h] [rbp-49h]
  unsigned __int16 *v24; // [rsp+50h] [rbp-41h] BYREF
  __int64 v25; // [rsp+58h] [rbp-39h]
  __int64 v26; // [rsp+60h] [rbp-31h]
  PROPERTYKEY v27; // [rsp+70h] [rbp-21h] BYREF
  _QWORD v28[10]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v30; // [rsp+100h] [rbp+6Fh] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v24 = 0LL;
  v8 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  memset(v28, 0, 24);
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  PropStoreFromItem = HiddenProperties_GetPropStoreFromItem(v11, a1, v12, &v30);
  if ( PropStoreFromItem < 0 )
  {
    PropStoreFromItem = -2147023728;
  }
  else
  {
    v29 = v30;
    if ( v30 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
    if ( a2 )
    {
      v27.pid = 2;
      v27.fmtid = (GUID)PKEY_Actions_ActionName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      v14 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)&v29, (__int128 *)&v27, &v24);
      v8 = v24;
      PropStoreFromItem = v14;
    }
    if ( PropStoreFromItem >= 0 )
    {
      if ( a3 )
      {
        v27.pid = 3;
        v27.fmtid = (GUID)PKEY_Actions_ActivationContext;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64)&v29,
                (__int128 *)&v27,
                &v21);
        v9 = v21;
        PropStoreFromItem = v15;
      }
      if ( PropStoreFromItem >= 0 && a4 )
      {
        v27 = PKEY_Comment;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v16 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64)&v29,
                (__int128 *)&v27,
                &v18);
        v10 = v18;
        PropStoreFromItem = v16;
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v29);
  }
  if ( PropStoreFromItem >= 0 )
  {
    if ( a3 )
    {
      v21 = 0LL;
      v23 = 0LL;
      v22 = 0LL;
      *a3 = v9;
    }
    if ( a2 )
    {
      v24 = 0LL;
      v26 = 0LL;
      v25 = 0LL;
      *a2 = v8;
    }
    if ( a4 )
    {
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      *a4 = v10;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return (unsigned int)PropStoreFromItem;
}
