/*
 * XREFs of ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801418AC
 * Callers:
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801392D4 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$7 @ 0x18013E158 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$9 @ 0x18013E177 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180141BF8 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Tracer::~Tracer(Microsoft::Diagnostics::Tracer *this, __int64 a2)
{
  __int64 v3; // rcx

  if ( *((_QWORD *)this + 10) && *((_QWORD *)this + 11) && !*(_BYTE *)this && !*((_BYTE *)this + 1) )
  {
    LOBYTE(a2) = 1;
    Microsoft::Diagnostics::Tracer::CancelTracing(this, a2);
  }
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 12);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 11);
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
