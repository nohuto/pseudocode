/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C007E9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // r10
  __int64 v5; // r8
  __int64 result; // rax
  unsigned __int32 v7; // ecx

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_DWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v7 = _byteswap_ulong(v2);
    v5 = v1 + HIWORD(v7) + (unsigned __int16)v7;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( !v4 || *(_DWORD *)(a1 + 32) == 1 )
      v5 = 0LL;
    else
      v5 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                           v4,
                           *(_QWORD *)(a1 + 24),
                           *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)a1 + 16LL) + 6LL));
  }
  if ( v3 )
    LOWORD(result) = NetioPhChecksumIpDatagramWithInitialChecksum(v3, v2, v5);
  else
    LOWORD(result) = v5 + WORD1(v5) + ((unsigned int)((unsigned __int16)v5 + WORD1(v5)) >> 16);
  return (unsigned __int16)result;
}
