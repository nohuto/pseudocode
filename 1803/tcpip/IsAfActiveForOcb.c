/*
 * XREFs of IsAfActiveForOcb @ 0x1C010041C
 * Callers:
 *     NeedToOffloadConnection @ 0x1C01004FC (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C01006D0 (NeedToUploadConnection.c)
 *     OlmReinstateConnection @ 0x1C0103318 (OlmReinstateConnection.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsAfActiveForOcb(__int64 a1)
{
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 24LL) == 2 )
    return *(_DWORD *)(*(_QWORD *)(a1 + 56) + 308LL) & 1;
  else
    return (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 308LL) & 2) != 0;
}
