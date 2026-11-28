/*
 * XREFs of ?_EnsureViewSinkRegistered@CFileSavePickerUIInternal@@AEAAJXZ @ 0x18030D268
 * Callers:
 *     ?add_LocationReset@CFileSavePickerUIInternal@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18030D370 (-add_LocationReset@CFileSavePickerUIInternal@@UEAAJPEAU-$ITypedEventHandler@PEAVFileSavePickerUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180305150 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIInternal::_EnsureViewSinkRegistered(CFileSavePickerUIInternal *this)
{
  signed int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_BYTE *)this + 160) == 0 ? 0x80004005 : 0;
  if ( !*((_BYTE *)this + 160) )
  {
    v4 = 0LL;
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
           (CFileSavePickerUIInternal *)((char *)this + 80),
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 48LL))(v4, (char *)this + 24);
      if ( v2 >= 0 )
        *((_BYTE *)this + 160) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  return (unsigned int)v2;
}
