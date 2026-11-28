/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18006CA70
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180061C0C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18006C918 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B896C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180100EA0 (-_StopCollection@CDefView@@AEAAXXZ.c)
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
