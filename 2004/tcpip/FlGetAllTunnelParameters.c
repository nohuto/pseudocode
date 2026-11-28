/*
 * XREFs of FlGetAllTunnelParameters @ 0x1C01A4EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTunnelParameters(__int64 a1)
{
  int v1; // eax
  _DWORD *v3; // rdx
  _BYTE *v4; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 > 1 )
  {
    if ( v1 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v3 = *(_DWORD **)(a1 + 56);
  if ( v3 )
  {
    *v3 = Fl6tTunnelReadOnlyDynamic;
    *(_DWORD *)(a1 + 64) = 8;
  }
  v4 = *(_BYTE **)(a1 + 40);
  if ( v4 )
  {
    *v4 = TeredoTriggerClient;
    *(_DWORD *)(a1 + 48) = 1;
  }
  return 0LL;
}
