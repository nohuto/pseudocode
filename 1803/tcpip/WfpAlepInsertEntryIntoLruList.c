/*
 * XREFs of WfpAlepInsertEntryIntoLruList @ 0x1C012E7D0
 * Callers:
 *     WfpAleActivatePendedEndpoint @ 0x1C012DEFC (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 */

char __fastcall WfpAlepInsertEntryIntoLruList(unsigned int a1, __int64 a2, int a3)
{
  unsigned __int64 v4; // rdx
  char *v5; // rdx
  char *v6; // r8
  char **v7; // rax

  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( !a3 )
    a3 = (*(_BYTE *)(a2 + 500) & 2) != 0 ? 5 : 60;
  *(_DWORD *)(a2 + 540) = a3;
  *(_QWORD *)(a2 + 552) = v4;
  v5 = (char *)(a2 + 520);
  v6 = (char *)pRemoteEndpointTable + 128 * (unsigned __int64)a1 + 112;
  v7 = (char **)*((_QWORD *)v6 + 1);
  if ( *v7 != v6 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 528) = v7;
  *(_QWORD *)v5 = v6;
  *v7 = v5;
  *((_QWORD *)v6 + 1) = v5;
  return WfpAleIncrementWaitRefEx(a2 + 104, 1);
}
