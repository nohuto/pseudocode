/*
 * XREFs of ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x18039AB0C
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180074B30 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 * Callees:
 *     _o_ceil_0 @ 0x180106F44 (_o_ceil_0.c)
 *     exp @ 0x180106F50 (exp.c)
 *     _o_log_0 @ 0x180106F68 (_o_log_0.c)
 */

void __fastcall CBrowserProgressAggregator::_IncrementOnTimer(
        CBrowserProgressAggregator *this,
        struct PROGRESS_DATA *a2)
{
  int v3; // ebx
  double v4; // xmm6_8
  double v5; // xmm0_8
  float v6; // xmm0_4

  v3 = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 10);
  v4 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(int)(GetTickCount() - *((_DWORD *)a2 + 11)) / 20000.0) ^ _xmm);
  v5 = o_log_0(2.0);
  v6 = exp(v4 * v5) * (float)v3;
  o_ceil_0();
  *((_DWORD *)a2 + 5) = *((_DWORD *)a2 + 6) - (int)v6;
}
