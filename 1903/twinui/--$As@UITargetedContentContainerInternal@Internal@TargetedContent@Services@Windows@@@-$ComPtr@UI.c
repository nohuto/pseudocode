/*
 * XREFs of ??$As@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@?$ComPtr@UITargetedContentContainer@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C3DC4
 * Callers:
 *     ?GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x1803C4C60 (-GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEA.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D3014 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer>::As<Windows::Services::TargetedContent::Internal::ITargetedContentContainerInternal>(
        Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::Internal::ITargetedContentContainerInternal> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(Windows::Services::TargetedContent::ITargetedContentContainer *, GUID *, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::Internal::ITargetedContentContainerInternal> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_7ac134b9_9828_4a78_b1b6_f7eeba0d5256,
           p.ptr_);
}
