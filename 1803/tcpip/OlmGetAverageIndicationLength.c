/*
 * XREFs of OlmGetAverageIndicationLength @ 0x1C010141C
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C010B07C (TcpAllowOffloadReceiveRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmGetAverageIndicationLength(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  unsigned __int16 *v4; // r10
  __int64 v5; // rbx
  unsigned __int16 v6; // cx
  unsigned int v7; // r11d

  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = (unsigned __int16 *)(*(_QWORD *)(a1 + 704) + 90LL);
  v5 = 2LL;
  do
  {
    v6 = *v4;
    v7 = v3;
    if ( *v4 != 0xFFFF )
      v2 += v6;
    ++v3;
    if ( v6 == 0xFFFF )
      v3 = v7;
    ++v4;
    --v5;
  }
  while ( v5 );
  if ( v3 )
    return v2 / v3;
  return v1;
}
