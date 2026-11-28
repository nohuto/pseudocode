/*
 * XREFs of ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198D70
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1801991B4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$2 @ 0x1801998D6 (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$2.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18019995C (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureSnapshotByPID_::_1_::dtor$0 @ 0x180199A00 (_Microsoft--Diagnostics--Tracer--ConfigureSnapshotByPID_--_1_--dtor$0.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180199A48 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureSnapshotByProcesName_::_1_::dtor$0 @ 0x180199B3F (_Microsoft--Diagnostics--Tracer--ConfigureSnapshotByProcesName_--_1_--dtor$0.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019AA50 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$0 @ 0x18019ABCA (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$0.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AEF4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$3 @ 0x18019BBA7 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$3.c)
 *     ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18019BD60 (-SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 *     _Microsoft::Diagnostics::Tracer::SnapSnapshot_::_1_::dtor$0 @ 0x18019BDF2 (_Microsoft--Diagnostics--Tracer--SnapSnapshot_--_1_--dtor$0.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019BE38 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracing_::_1_::dtor$1 @ 0x18019BFD0 (_Microsoft--Diagnostics--Tracer--StartTracing_--_1_--dtor$1.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019C760 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::UpdateTraceState_::_1_::dtor$1 @ 0x18019C96C (_Microsoft--Diagnostics--Tracer--UpdateTraceState_--_1_--dtor$1.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019C658 (-UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(
        Microsoft::Diagnostics::Tracer **this)
{
  int v2; // eax
  _Mtx_t v3; // [rsp+28h] [rbp-20h] BYREF
  char v4; // [rsp+30h] [rbp-18h]

  if ( *((_BYTE *)*this + 88) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v3,
      (Microsoft::Diagnostics::Tracer *)((char *)*this + 8));
    if ( !--*((_DWORD *)*this + 23) )
      Microsoft::Diagnostics::Tracer::UninitializeWpr(*this);
    if ( v4 )
    {
      v2 = _Mtx_unlock(v3);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
  }
}
