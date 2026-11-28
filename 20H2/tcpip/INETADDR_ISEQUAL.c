/*
 * XREFs of INETADDR_ISEQUAL @ 0x1C0100CB4
 * Callers:
 *     TcpFindConnectionTuple @ 0x1C0103838 (TcpFindConnectionTuple.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0121BEC (ProcessConnectedUdpRedirect.c)
 *     AleHasRedirectRecordForFlow @ 0x1C0130094 (AleHasRedirectRecordForFlow.c)
 * Callees:
 *     <none>
 */

bool __fastcall INETADDR_ISEQUAL(__int64 a1, __int16 *a2)
{
  __int16 v2; // ax

  v2 = *a2;
  if ( *(_WORD *)a1 == 23 )
    return v2 == 23
        && *(_DWORD *)(a1 + 24) == *((_DWORD *)a2 + 6)
        && *(_QWORD *)(a1 + 16) == *((_QWORD *)a2 + 2)
        && *(_QWORD *)(a1 + 8) == *((_QWORD *)a2 + 1);
  return v2 == 2 && *(_DWORD *)(a1 + 4) == *((_DWORD *)a2 + 1);
}
