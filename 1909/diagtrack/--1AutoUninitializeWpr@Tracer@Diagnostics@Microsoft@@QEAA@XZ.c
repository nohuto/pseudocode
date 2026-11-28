/*
 * XREFs of ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801988F0
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180198D34 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$2 @ 0x180199456 (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$2.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1801994DC (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureSnapshotByPID_::_1_::dtor$0 @ 0x180199580 (_Microsoft--Diagnostics--Tracer--ConfigureSnapshotByPID_--_1_--dtor$0.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1801995C8 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureSnapshotByProcesName_::_1_::dtor$0 @ 0x1801996BF (_Microsoft--Diagnostics--Tracer--ConfigureSnapshotByProcesName_--_1_--dtor$0.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019A5D0 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$0 @ 0x18019A74A (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$0.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AA74 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$3 @ 0x18019B727 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$3.c)
 *     ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18019B8E0 (-SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 *     _Microsoft::Diagnostics::Tracer::SnapSnapshot_::_1_::dtor$0 @ 0x18019B972 (_Microsoft--Diagnostics--Tracer--SnapSnapshot_--_1_--dtor$0.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019B9B8 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracing_::_1_::dtor$1 @ 0x18019BB50 (_Microsoft--Diagnostics--Tracer--StartTracing_--_1_--dtor$1.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019C2E0 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::UpdateTraceState_::_1_::dtor$1 @ 0x18019C4EC (_Microsoft--Diagnostics--Tracer--UpdateTraceState_--_1_--dtor$1.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019C1D8 (-UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ.c)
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
