/*
 * XREFs of ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x18038D498
 * Callers:
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x18038D5C0 (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        HGLOBAL *a2,
        DWORD *a3)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  HRESULT HGlobalFromStream; // ebx
  HGLOBAL v8; // rcx
  LPSTREAM v9; // rcx
  LPSTREAM ppstm; // [rsp+50h] [rbp+28h] BYREF
  __int64 v12; // [rsp+58h] [rbp+30h] BYREF
  HGLOBAL phglobal; // [rsp+60h] [rbp+38h] BYREF
  ULARGE_INTEGER pui; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v6 = *a1;
  v12 = 0LL;
  HGlobalFromStream = (**v6)(v6, &GUID_00000109_0000_0000_c000_000000000046, &v12);
  if ( HGlobalFromStream >= 0 )
  {
    ppstm = 0LL;
    HGlobalFromStream = CreateStreamOnHGlobal(0LL, 0, &ppstm);
    if ( HGlobalFromStream >= 0 )
    {
      HGlobalFromStream = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v12 + 48LL))(
                            v12,
                            ppstm,
                            1LL);
      if ( HGlobalFromStream >= 0 )
      {
        phglobal = 0LL;
        HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
        if ( HGlobalFromStream < 0 || (HGlobalFromStream = IStream_Size(ppstm, &pui), HGlobalFromStream < 0) )
        {
          v8 = phglobal;
        }
        else
        {
          v8 = 0LL;
          *a2 = phglobal;
          *a3 = pui.LowPart;
        }
        phglobal = 0LL;
        GlobalFree(v8);
      }
    }
    v9 = ppstm;
    if ( ppstm )
    {
      ppstm = 0LL;
      ((void (__fastcall *)(LPSTREAM))v9->Release)(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)HGlobalFromStream;
}
