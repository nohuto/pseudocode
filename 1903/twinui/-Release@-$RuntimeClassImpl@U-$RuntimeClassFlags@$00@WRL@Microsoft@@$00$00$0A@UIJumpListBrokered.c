/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038960
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x1800854A0 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 *     ?LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x180085600 (-LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800D2AE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJum_ea_1800D2AE0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800D2AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJum_ea_1800D2AF0.c)
 *     ??1?$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18029F8B0 (--1-$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase> *this)
{
  signed __int64 rawValue; // rax
  unsigned __int32 v2; // ebx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue - 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue - 1, rawValue);
    if ( v3 == rawValue )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( this )
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
