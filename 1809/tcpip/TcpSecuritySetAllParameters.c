/*
 * XREFs of TcpSecuritySetAllParameters @ 0x1C00DDC90
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00DDBA0 (TcpStartSecurityModule.c)
 *     TcpSetAllSecurityParameters @ 0x1C0133300 (TcpSetAllSecurityParameters.c)
 * Callees:
 *     TcpMppSetAllParameters @ 0x1C00DDCFC (TcpMppSetAllParameters.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00DDD80 (TcpUpdateRateLimitingSetting.c)
 */

__int64 __fastcall TcpSecuritySetAllParameters(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  char v4; // si

  v2 = *(_DWORD *)(a1 + 4);
  v3 = 0;
  v4 = a2;
  if ( v2 >= 3 || *(int *)(a1 + 8) >= 2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    if ( *(_BYTE *)a1 != 0xFF )
    {
      TcpUpdateRateLimitingSetting();
      v2 = *(_DWORD *)(a1 + 4);
    }
    if ( v2 != -1 || *(_DWORD *)(a1 + 8) != -1 )
    {
      LOBYTE(a2) = v4;
      TcpMppSetAllParameters(a1, a2);
    }
  }
  return v3;
}
