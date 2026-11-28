/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18027F68C
 * Callers:
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18030E1E0 (--1CDevicesFlow@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(Microsoft::WRL::Wrappers::Event *this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(this);
}
