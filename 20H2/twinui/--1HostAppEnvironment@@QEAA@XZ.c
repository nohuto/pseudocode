/*
 * XREFs of ??1HostAppEnvironment@@QEAA@XZ @ 0x1800B6410
 * Callers:
 *     ??__Finstance@?1??GetInstance@HostAppEnvironment@@SAAEAV1@XZ@YAXXZ @ 0x1800E08D0 (--__Finstance@-1--GetInstance@HostAppEnvironment@@SAAEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18002740C (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 */

void __fastcall HostAppEnvironment::~HostAppEnvironment(HostAppEnvironment *this)
{
  qword_18059EA60 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&qword_18059EA60);
  `HostAppEnvironment::GetInstance'::`2'::instance = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&`HostAppEnvironment::GetInstance'::`2'::instance);
}
