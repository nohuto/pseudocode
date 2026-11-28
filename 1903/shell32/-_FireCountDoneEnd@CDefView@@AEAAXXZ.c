/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18002D6E0
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18002D588 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180070C0C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180076B0C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180100B50 (-_StopCollection@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_FireCountDoneEnd(CDefView *this)
{
  if ( *((_DWORD *)this + 314) )
  {
    *((_DWORD *)this + 314) = 0;
    TrackOperation(this, L"CountDone", 0LL);
  }
}
