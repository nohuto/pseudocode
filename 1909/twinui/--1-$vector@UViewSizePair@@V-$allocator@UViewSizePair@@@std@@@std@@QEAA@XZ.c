/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x18019873C
 * Callers:
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x180199AB8 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1 @ 0x18019B507 (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2 @ 0x18019B79F (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$3 @ 0x18019BC91 (_CompactOverlayPositioner--MoveViewToDisplayRegion_--_1_--dtor$3.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$2 @ 0x18019DD88 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$2.c)
 * Callees:
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180198C64 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<ViewSizePair>::~vector<ViewSizePair>(__int64 a1, unsigned int a2)
{
  ViewSizePair *v2; // rbx
  ViewSizePair *v4; // rsi

  v2 = *(ViewSizePair **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(ViewSizePair **)(a1 + 8);
    if ( v2 != v4 )
    {
      do
      {
        ViewSizePair::`scalar deleting destructor'(v2, a2);
        v2 = (ViewSizePair *)((char *)v2 + 16);
      }
      while ( v2 != v4 );
      v2 = *(ViewSizePair **)a1;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
