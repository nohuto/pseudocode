/*
 * XREFs of ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804220E8
 * Callers:
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x180421718 (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004E754 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_InitAppStoreCheck@AppInfo@@AEAAXXZ @ 0x180421A18 (-_InitAppStoreCheck@AppInfo@@AEAAXXZ.c)
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180421A70 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x180421C94 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x180421E78 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 */

void __fastcall AppInfo::_Initialize(AppInfo *this, struct IUnknown *a2, struct IImmersiveMonitor *a3)
{
  int v6; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = 2;
  v7 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              (__int64 *)this + 1,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v7,
              &v6) >= 0 )
  {
    AppInfo::_InitContext(this, a2, a3);
    if ( *((_DWORD *)this + 4) )
    {
      AppInfo::_InitFromHWND(this);
      if ( *((_QWORD *)this + 12) )
        AppInfo::_InitFromShellItem(this);
      AppInfo::_InitAppStoreCheck(this);
    }
  }
}
