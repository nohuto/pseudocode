/*
 * XREFs of TcpSecuritySetAllParameters @ 0x1C01098B0
 * Callers:
 *     TcpSetAllSecurityParameters @ 0x1C00ED4A0 (TcpSetAllSecurityParameters.c)
 *     TcpStartSecurityModule @ 0x1C0109920 (TcpStartSecurityModule.c)
 * Callees:
 *     TcpUpdateRateLimitingSetting @ 0x1C00FA55C (TcpUpdateRateLimitingSetting.c)
 *     TcpMppSetAllParameters @ 0x1C0108F48 (TcpMppSetAllParameters.c)
 */

__int64 __fastcall TcpSecuritySetAllParameters(__int64 a1, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = *(_DWORD *)(a1 + 4);
  v3 = 0;
  if ( v2 >= 3 || *(int *)(a1 + 8) >= 2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    if ( *(_BYTE *)a1 != 0xFF )
    {
      TcpUpdateRateLimitingSetting((char *)a1);
      v2 = *(_DWORD *)(a1 + 4);
    }
    if ( v2 != -1 || *(_DWORD *)(a1 + 8) != -1 )
      TcpMppSetAllParameters(a1, a2);
  }
  return v3;
}
