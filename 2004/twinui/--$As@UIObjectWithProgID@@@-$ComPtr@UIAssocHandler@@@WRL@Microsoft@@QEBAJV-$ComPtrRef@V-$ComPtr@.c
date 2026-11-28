/*
 * XREFs of ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802425E8
 * Callers:
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180245630 (-IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV-$ComPtr@UIAssocHandler@@@WRL@Micros.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180247B30 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
           a2);
}
