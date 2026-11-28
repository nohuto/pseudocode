/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803829C0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010A900 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_18010A900.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::IPickerFileType *>>::QueryInterface(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,XWinRT::IntVersionTag,0> *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::IPickerFileType *>>>(
           this,
           riid,
           ppvObject);
}
