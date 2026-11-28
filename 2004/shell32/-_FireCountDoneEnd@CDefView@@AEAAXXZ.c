/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x180036944
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800350C8 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180035D2C (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800C20B0 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18010DA60 (-_StopCollection@CDefView@@AEAAXXZ.c)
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
