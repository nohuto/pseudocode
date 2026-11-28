/*
 * XREFs of ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021C60C
 * Callers:
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180213638 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$6 @ 0x1802C1219 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$7 @ 0x1802C1232 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$7.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800F62AC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18013C6A0 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180163968 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tracer::~Tracer(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 *v5; // rdi

  v5 = (__int64 *)((char *)this + 168);
  if ( *((_QWORD *)this + 21) && *((_QWORD *)this + 23) && !*(_BYTE *)this && !*((_BYTE *)this + 1) )
    Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 1, a3, a4);
  `eh vector destructor iterator'(
    (char *)this + 200,
    24LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::Tracer::TraceMergeProperties::~TraceMergeProperties);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 24);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 23);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 22);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v5);
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Tracer *)((char *)this + 8));
}
