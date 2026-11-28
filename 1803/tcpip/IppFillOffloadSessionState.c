/*
 * XREFs of IppFillOffloadSessionState @ 0x1C015F1F0
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C015E8A0 (IpNlpInitiatePathOffload.c)
 *     IpNlpUpdatePathOffload @ 0x1C015EE00 (IpNlpUpdatePathOffload.c)
 * Callees:
 *     <none>
 */

char __fastcall IppFillOffloadSessionState(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int16 v3; // ax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  if ( !v1 || (v3 = *(_WORD *)(v1 + 42), v3 == -1) )
    LOBYTE(v3) = *(_BYTE *)(**(_QWORD **)(**(_QWORD **)(a1 + 32) + 8LL) + 65LL);
  *(_BYTE *)(v2 + 40) = v3;
  *(_BYTE *)(v2 + 41) = 0;
  return v3;
}
