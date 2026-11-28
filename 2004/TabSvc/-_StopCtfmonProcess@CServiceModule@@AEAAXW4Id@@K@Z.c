/*
 * XREFs of ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001CE88
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EE0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003D80 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x180016308 (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002C45C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::_StopCtfmonProcess(CServiceModule *a1, int a2, int a3)
{
  __int64 v3; // rbp
  __int64 v6; // rcx
  char v7; // r8

  v3 = a2;
  if ( CServiceModule::FindPenProcess(a1, *((const struct CPenProcessInfo **)a1 + a2 + 70), a3) )
  {
    *(_DWORD *)(v6 + 4 * v3 + 752) = 0;
    SetEvent(*(HANDLE *)(v6 + 8 * v3 + 656));
    SH<void *,SH_HANDLE>::Reset((char *)a1 + 8 * v3 + 608);
    v7 = 12;
    if ( (_DWORD)v3 != 5 )
      v7 = 4;
    CServiceModule::_RemovePenProcessesWorker(a1, 1, v7, a3);
  }
}
