/*
 * XREFs of ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ @ 0x18031008C
 * Callers:
 *     ?add_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803103D0 (-add_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAU-$ITypedEventHandler@PEAVCachedFileUpdat.c)
 *     ?add_UIRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180310440 (-add_UIRequested@CCachedFileUpdaterUI@@UEAAJPEAU-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Pro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180305150 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedFileUpdaterUI::_EnsureSinkRegistered(CCachedFileUpdaterUI *this)
{
  signed int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_BYTE *)this + 48) == 0 ? 0x80004005 : 0;
  if ( !*((_BYTE *)this + 48) )
  {
    v4 = 0LL;
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
           (CCachedFileUpdaterUI *)((char *)this + 56),
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 40LL))(v4, (char *)this + 16);
      if ( v2 >= 0 )
        *((_BYTE *)this + 48) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  return (unsigned int)v2;
}
