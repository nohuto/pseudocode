/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x180222DAC
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801AA500 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIUriRuntimeCl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180222E20 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180222E98 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        CMarshaledInterface *a2)
{
  const struct _GUID *v4; // rdx
  bool v5; // r9
  int v6; // ebx
  struct Windows::Foundation::IUriRuntimeClass *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v8 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v6 = CMarshaledInterface::_Unmarshal(a2, v4, (void **)&v8, v5);
    if ( v6 >= 0 )
      v6 = CProtocolActivatedEventArgs::RuntimeClassInitialize(this, v8);
  }
  else
  {
    v6 = -2147467259;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
