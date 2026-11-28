/*
 * XREFs of ??1?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1803E8474
 * Callers:
 *     _SttExperienceManager::AddMessage_::_1_::dtor$22 @ 0x1803E9600 (_SttExperienceManager--AddMessage_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::~vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *this)
{
  std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy(this);
}
