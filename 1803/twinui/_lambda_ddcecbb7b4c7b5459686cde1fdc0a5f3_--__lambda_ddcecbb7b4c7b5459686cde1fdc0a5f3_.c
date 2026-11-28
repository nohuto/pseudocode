/*
 * XREFs of _lambda_ddcecbb7b4c7b5459686cde1fdc0a5f3_::__lambda_ddcecbb7b4c7b5459686cde1fdc0a5f3_ @ 0x180257124
 * Callers:
 *     _NotesManager::WorkAreaChanged_::_1_::dtor$1 @ 0x18027174F (_NotesManager--WorkAreaChanged_--_1_--dtor$1.c)
 *     _NotesManager::_StartCloseApplication_::_1_::dtor$1 @ 0x18027ABCB (_NotesManager--_StartCloseApplication_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18025D720 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18025D720.c)
 */

__int64 __fastcall lambda_ddcecbb7b4c7b5459686cde1fdc0a5f3_::__lambda_ddcecbb7b4c7b5459686cde1fdc0a5f3_(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Release(result);
  }
  return result;
}
