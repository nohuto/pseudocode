/*
 * XREFs of ?add_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18032F6E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x18032E228 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storag_ea_18032E228.c)
 *     ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ @ 0x18032F3AC (-_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::add_FileUpdateRequested(
        CCachedFileUpdaterUI *this,
        __int64 a2,
        struct IUnknown **a3)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Picker_CachedFileUpdater_FileUpdateRequested_Attach,
      (__int64)a3);
  result = CCachedFileUpdaterUI::_EnsureSinkRegistered(this);
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             (__int64)this + 96,
             a2,
             a3);
  return result;
}
