/*
 * XREFs of ?add_LocationReset@CFileOpenPickerUIInternal@@UEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180328D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x180325CEC (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storag.c)
 *     ?_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AEAAJXZ @ 0x180328A18 (-_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AEAAJXZ.c)
 */

__int64 __fastcall CFileOpenPickerUIInternal::add_LocationReset(__int64 a1, __int64 a2, struct IUnknown **a3)
{
  __int64 result; // rax

  result = CFileOpenPickerUIInternal::_EnsureViewSinkRegistered((CFileOpenPickerUIInternal *)(a1 - 16));
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a1 + 208,
             a2,
             a3);
  return result;
}
