/*
 * XREFs of ??_E?$RuntimeClass@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029FB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18000A750 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpV.c)
 */

Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase> *__fastcall Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase> *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
