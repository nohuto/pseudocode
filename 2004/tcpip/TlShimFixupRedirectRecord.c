/*
 * XREFs of TlShimFixupRedirectRecord @ 0x1C0123148
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0122B38 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C0123650 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C007CCD0 (WfpAleIncrementWaitRefEx.c)
 */

char __fastcall TlShimFixupRedirectRecord(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *a3;
  if ( *a3 )
  {
    a2[6] = v3;
    *a3 = 0LL;
  }
  else
  {
    a2[7] = *(_QWORD *)(a1 + 488) + 8LL;
    v4 = *(_QWORD *)(a1 + 488);
    a2[8] = v4;
    LOBYTE(v3) = WfpAleIncrementWaitRefEx(v4 + 72, 1);
  }
  return v3;
}
