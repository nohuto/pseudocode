/*
 * XREFs of NtfsWppCallback @ 0x1C004E87C
 * Callers:
 *     WppClassicProviderCallback @ 0x1C004E8D0 (WppClassicProviderCallback.c)
 *     WppTraceCallback @ 0x1C0235AC0 (WppTraceCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWppCallback(_QWORD *a1, __int64 a2, char a3, int a4)
{
  __int64 v4; // rdx
  char v5; // al

  v4 = NtfsTraceGuid1 - *a1;
  if ( NtfsTraceGuid1 == *a1 )
    v4 = 0x5DE2A48A6EB13B98LL - a1[1];
  if ( !v4 )
  {
    if ( a3 && (a4 & 0x1000000) != 0 )
      v5 = NtfsStatusDebugFlags | 2;
    else
      v5 = NtfsStatusDebugFlags & 0xFD;
    NtfsStatusDebugFlags = v5;
  }
}
