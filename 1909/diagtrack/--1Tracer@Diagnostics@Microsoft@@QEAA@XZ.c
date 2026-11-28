/*
 * XREFs of ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019896C
 * Callers:
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018A274 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$6 @ 0x18018FB63 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$7 @ 0x18018FB76 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$7.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B9B8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059EC0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180198D34 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tracer::~Tracer(Microsoft::Diagnostics::Tracer *this, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( *((_QWORD *)this + 21) && *((_QWORD *)this + 23) && !*(_BYTE *)this && !*((_BYTE *)this + 1) )
  {
    LOBYTE(a2) = 1;
    Microsoft::Diagnostics::Tracer::CancelTracing(this, a2);
  }
  `eh vector destructor iterator'(
    (char *)this + 200,
    24LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::Tracer::TraceMergeProperties::~TraceMergeProperties);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 24);
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 22);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 21);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Tracer *)((char *)this + 8));
}
