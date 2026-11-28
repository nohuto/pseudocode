/*
 * XREFs of ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x18006A2AC
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x18006A2D0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18006A3F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x180069D98 (-CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ.c)
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x18006A53C (-_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x18033795C (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetProgressOnSessionChange(CBrowserProgressAggregator *this)
{
  _DWORD *v1; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 15);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (int)v1 > 0 )
  {
    if ( !*((_DWORD *)this + 22) )
      CBrowserProgressAggregator::CancelProgressUI(this);
    CBrowserProgressAggregator::_ClearProgressData(this);
    CBrowserProgressAggregator::_ResetProgress(this);
  }
}
