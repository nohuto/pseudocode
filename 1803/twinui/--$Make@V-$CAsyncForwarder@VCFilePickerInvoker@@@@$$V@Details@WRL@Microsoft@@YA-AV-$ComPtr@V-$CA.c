/*
 * XREFs of ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1802B3D68
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1802B87C0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18036B4E0 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B4A10 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(v2);
    *v3 = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `IInspectable'};
    v3[1] = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v3[4] = 0LL;
    v3[5] = 0LL;
    *((_BYTE *)v3 + 48) = 0;
    v3[4] = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
