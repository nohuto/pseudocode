/*
 * XREFs of ?_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z @ 0x1802F2FA8
 * Callers:
 *     ?s_WindowSize@CAnimateWindowSizeWorker@@CAXII_K00@Z @ 0x1802F3070 (-s_WindowSize@CAnimateWindowSizeWorker@@CAXII_K00@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z @ 0x1802F2DF8 (-_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z.c)
 */

void __fastcall CAnimateWindowSizeWorker::_WindowSize(CAnimateWindowSizeWorker *this, UINT uTimerID)
{
  DWORD Time; // eax
  struct tagSIZE cy; // [rsp+50h] [rbp+8h] BYREF

  Time = timeGetTime();
  if ( Time - *((_DWORD *)this + 9) < *((_DWORD *)this + 6) )
  {
    CAnimateWindowSizeWorker::_ComputeAnimation(this, Time, &cy);
    SetWindowPos(
      *(HWND *)this,
      0LL,
      *((_DWORD *)this + 10) - cy.cx,
      *((_DWORD *)this + 11),
      cy.cx,
      cy.cy,
      *((_DWORD *)this + 12) | 0x400);
  }
  else
  {
    timeKillEvent(uTimerID);
    SetWindowPos(
      *(HWND *)this,
      0LL,
      *((_DWORD *)this + 10) - *((_DWORD *)this + 4),
      *((_DWORD *)this + 11),
      *((_DWORD *)this + 4),
      *((_DWORD *)this + 5),
      *((_DWORD *)this + 12));
    PostMessageW(*(HWND *)this, *((_DWORD *)this + 8), 0LL, 0LL);
    CZeroInitNew::operator delete(this);
  }
}
