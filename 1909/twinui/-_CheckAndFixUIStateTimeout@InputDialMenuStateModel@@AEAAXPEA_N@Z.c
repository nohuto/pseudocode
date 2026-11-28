/*
 * XREFs of ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x180282FC0
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284424 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x180284ED4 (-_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ.c)
 */

void __fastcall InputDialMenuStateModel::_CheckAndFixUIStateTimeout(InputDialMenuStateModel *this, bool *a2)
{
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  if ( ((*((_DWORD *)this + 78) - 1) & 0xFFFFFFFD) == 0 )
  {
    NtQuerySystemTime(&SystemTime);
    if ( SystemTime.QuadPart - *((_QWORD *)this + 40) > 20000000 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0x62Fu,
        "Resetting view state due to a timeout. Stuck viewState=%d",
        *((_DWORD *)this + 78));
      InputDialMenuStateModel::_ResetViewToDestroyedState(this);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 112LL))(*((_QWORD *)this + 38));
      *a2 = 1;
    }
  }
}
