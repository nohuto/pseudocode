/*
 * XREFs of ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180245630
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180248DE8 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802425E8 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1803E33A0 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 */

bool __fastcall CImmersiveOpenWithUI::IsAssocHandlerAppXPackaged(__int64 a1, _QWORD *a2)
{
  bool v2; // di
  __int64 v3; // rbx
  const unsigned __int16 *v4; // rdx
  unsigned __int16 *v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  v9 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(a2, &v9) >= 0 )
  {
    v3 = v9;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v3 + 32LL))(v3, &v6) >= 0 )
      v2 = IsVerbHandlerAppxPackaged(v6, v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v2;
}
