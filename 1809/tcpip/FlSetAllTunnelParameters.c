/*
 * XREFs of FlSetAllTunnelParameters @ 0x1C01B1310
 * Callers:
 *     <none>
 * Callees:
 *     FlTunnelNotifyChange @ 0x1C01B18C4 (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlSetAllTunnelParameters(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) )
    return 3221225485LL;
  v2 = *(_BYTE **)(a1 + 32);
  if ( !v2 )
    return 3221225485LL;
  if ( *v2 == 1 )
  {
    Fl6tTeredoTriggerReadWrite = 1;
    v4[0] = 0LL;
    v4[1] = &Fl6tTeredoTriggerReadWrite;
    TeredoTriggerClient = 1;
    v4[2] = 1LL;
    FlTunnelNotifyChange(a1, a2, v4);
    TeredoTriggerClient = 0;
  }
  return 0LL;
}
