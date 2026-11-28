/*
 * XREFs of ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001C284
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x18001623C (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x18001ECB8 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x18001F010 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

struct CPenProcess *__fastcall CServiceModule::_StopCtfmonProcess(CServiceModule *a1, int a2, int a3)
{
  __int64 v3; // rdi
  struct CPenProcess *result; // rax
  __int64 v6; // rcx
  CPenProcess *v7; // rsi

  v3 = a2;
  result = CServiceModule::FindPenProcess(a1, *((const struct CPenProcessInfo **)a1 + a2 + 68), a3);
  v7 = result;
  if ( result )
  {
    *(_DWORD *)(v6 + 4 * v3 + 736) = 0;
    SetEvent(*(HANDLE *)(v6 + 8 * v3 + 640));
    CPenProcess::Stop(v7);
    CPenProcess::Release(v7);
    return (struct CPenProcess *)SH<void *,SH_HANDLE>::Reset((char *)a1 + 8 * v3 + 592);
  }
  return result;
}
