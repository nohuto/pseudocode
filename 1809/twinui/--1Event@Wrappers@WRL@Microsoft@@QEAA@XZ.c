/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802E6AA0
 * Callers:
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18036F960 (--1CDevicesFlow@@UEAA@XZ.c)
 *     __lambda_f7afce22b4b4163279d03025d2fed764_::operator()_::_1_::dtor$1 @ 0x1804311B9 (__lambda_f7afce22b4b4163279d03025d2fed764_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(__int64 this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(this);
}
