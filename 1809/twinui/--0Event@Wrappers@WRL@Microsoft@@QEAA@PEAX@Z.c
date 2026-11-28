/*
 * XREFs of ??0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z @ 0x1802E696C
 * Callers:
 *     ??0CDevicesFlow@@QEAA@XZ @ 0x18036F6C4 (--0CDevicesFlow@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::Wrappers::Event *__fastcall Microsoft::WRL::Wrappers::Event::Event(
        Microsoft::WRL::Wrappers::Event *this,
        void *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  return this;
}
