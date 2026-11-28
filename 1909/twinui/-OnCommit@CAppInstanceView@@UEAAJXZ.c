/*
 * XREFs of ?OnCommit@CAppInstanceView@@UEAAJXZ @ 0x180318F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310B44 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnCommit(CAppInstanceView *this, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_AppInstanceView_Commit_Info, a3);
  v4 = 0;
  if ( *((_QWORD *)this + 31) )
  {
    v6 = 0LL;
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(
           (CAppInstanceView *)((char *)this + 248),
           &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return (unsigned int)v4;
}
