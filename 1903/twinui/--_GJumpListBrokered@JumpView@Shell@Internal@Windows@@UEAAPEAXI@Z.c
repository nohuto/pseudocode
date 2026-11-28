/*
 * XREFs of ??_GJumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAPEAXI@Z @ 0x18000A6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18000A750 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpV.c)
 */

Windows::Internal::Shell::JumpView::JumpListBrokered *__fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::`scalar deleting destructor'(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        char a2)
{
  WindowsDeleteString(this->m_serializedJsonData.hstr_);
  this->m_serializedJsonData.hstr_ = 0LL;
  WindowsDeleteString(this->m_packageFullName.hstr_);
  this->m_packageFullName.hstr_ = 0LL;
  WindowsDeleteString(this->m_appId.hstr_);
  this->m_appId.hstr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
