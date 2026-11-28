/*
 * XREFs of ??1shared_count@detail@boost@@QEAA@XZ @ 0x180114ED4
 * Callers:
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$14 @ 0x180046E17 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$14.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall boost::detail::shared_count::~shared_count(volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // rbx

  v1 = *this;
  if ( *this && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
