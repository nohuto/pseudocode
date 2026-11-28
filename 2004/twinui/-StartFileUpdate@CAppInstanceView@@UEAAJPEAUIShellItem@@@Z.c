/*
 * XREFs of ?StartFileUpdate@CAppInstanceView@@UEAAJPEAUIShellItem@@@Z @ 0x1802EA9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802DFB80 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x1802ED0FC (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::StartFileUpdate(CAppInstanceView *this, struct IShellItem *a2, __int64 a3)
{
  int StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage; // ebx
  unsigned int v6; // ebx
  __int64 v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9[2]; // [rsp+40h] [rbp-28h] BYREF

  v8[1] = -2LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_StartFileUpdate_Info,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage = 0;
  if ( *((_QWORD *)this + 32) )
  {
    v9[0] = 0LL;
    StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                                                                            (CAppInstanceView *)((char *)this + 256),
                                                                            v9);
    if ( StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage >= 0 )
    {
      v6 = 0;
      if ( !CAppInstanceView::_LocalFileUpdatesAllowed((CAppInstanceView *)((char *)this - 64)) )
        v6 = 64;
      v8[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
      StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage = CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage(
                                                                              a2,
                                                                              v6,
                                                                              &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
                                                                              v8);
      if ( StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage >= 0 )
        StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9[0] + 64LL))(
                                                                                v9[0],
                                                                                v8[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  }
  return (unsigned int)StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage;
}
