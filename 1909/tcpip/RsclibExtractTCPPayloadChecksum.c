/*
 * XREFs of RsclibExtractTCPPayloadChecksum @ 0x1C01C5538
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0055B40 (RscLibExIsNBLFitForCoalescing.c)
 * Callees:
 *     tcpxsum @ 0x1C00D6FF0 (tcpxsum.c)
 */

__int16 __fastcall RsclibExtractTCPPayloadChecksum(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // ebx
  int v4; // eax
  unsigned __int16 v5; // cx
  unsigned int v6; // ecx
  __int16 result; // ax

  v1 = 12LL;
  if ( *(_BYTE *)(a1 + 1) != 20 )
    v1 = 8LL;
  v3 = (unsigned __int16)~*(_WORD *)(*(_QWORD *)(a1 + 32) + 16LL);
  v4 = tcpxsum(
         0,
         (const char *)(*(_QWORD *)(a1 + 16) + v1),
         *(_DWORD *)(a1 + 32) + *(unsigned __int8 *)(a1 + 2) - (*(_DWORD *)(a1 + 16) + v1));
  v5 = __ROR2__(*(_WORD *)(a1 + 24), 8);
  v6 = v3
     + (unsigned __int16)~(v5
                         + 1536
                         + v3
                         + v4
                         + (((unsigned int)v5 + 1536 + v3 + v4) >> 16)
                         + (((unsigned __int16)(v5 + 1536 + v3 + v4) + (((unsigned int)v5 + 1536 + v3 + v4) >> 16)) >> 16));
  result = v6 + HIWORD(v6) + ((unsigned int)((unsigned __int16)v6 + HIWORD(v6)) >> 16);
  *(_WORD *)(a1 + 26) = result;
  return result;
}
