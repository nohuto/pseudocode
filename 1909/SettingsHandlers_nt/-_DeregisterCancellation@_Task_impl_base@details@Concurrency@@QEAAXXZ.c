/*
 * XREFs of ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800D7B40
 * Callers:
 *     ??1?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18003306C (--1-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@w.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1800330B0 (--1-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Co.c)
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x1800D55F0 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x180137F38 (--1-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x18017A55C (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801D27C8 (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801D2854 (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@de.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800D7A30 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800D7FD4 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_DeregisterCancellation(
        Concurrency::details::_Task_impl_base *this)
{
  struct pplx::details::_CancellationTokenRegistration *v1; // rdx

  v1 = (struct pplx::details::_CancellationTokenRegistration *)*((_QWORD *)this + 15);
  if ( v1 )
  {
    pplx::details::_CancellationTokenState::_DeregisterCallback(
      *((pplx::details::_CancellationTokenState **)this + 14),
      v1);
    pplx::details::_RefCounterBase::_Release(*((pplx::details::_RefCounterBase **)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
}
