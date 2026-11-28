/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180305F74
 * Callers:
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18038F5D0 (--1CDevicesFlow@@UEAA@XZ.c)
 *     __lambda_4b40e11e523127b04fe0b4acce958fae_::operator()_::_1_::dtor$1 @ 0x18044ACE9 (__lambda_4b40e11e523127b04fe0b4acce958fae_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(__int64 this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(this);
}
