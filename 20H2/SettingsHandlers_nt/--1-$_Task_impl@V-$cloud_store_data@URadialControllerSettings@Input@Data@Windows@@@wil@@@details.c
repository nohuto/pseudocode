/*
 * XREFs of ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801AA790
 * Callers:
 *     ??_G?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801AA970 (--_G-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18004D308 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801A28B4 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::~_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        Concurrency::details::_Task_impl_base *this)
{
  struct pplx::details::_CancellationTokenRegistration *v2; // rdx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::`vftable';
  v2 = (struct pplx::details::_CancellationTokenRegistration *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    pplx::details::_CancellationTokenState::_DeregisterCallback(
      *((pplx::details::_CancellationTokenState **)this + 14),
      v2);
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 15);
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    *((_QWORD *)this + 15) = 0LL;
  }
  v4 = *((_QWORD *)this + 36);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((Concurrency::details::_Task_impl_base *)((char *)this + 160));
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
