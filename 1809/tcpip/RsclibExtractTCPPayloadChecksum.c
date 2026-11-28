/*
 * XREFs of RsclibExtractTCPPayloadChecksum @ 0x1C01C1D28
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C00833C0 (RscLibExIsNBLFitForCoalescing.c)
 * Callees:
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 */

__int16 __fastcall RsclibExtractTCPPayloadChecksum(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  unsigned int v7; // ecx
  __int16 result; // ax

  v1 = *(_QWORD *)(a1 + 32);
  v3 = 12LL;
  if ( *(_BYTE *)(a1 + 1) != 20 )
    v3 = 8LL;
  v4 = (unsigned __int16)~*(_WORD *)(v1 + 16);
  v5 = tcpxsum(
         0,
         (const char *)(*(_QWORD *)(a1 + 24) + v3),
         v1 + *(unsigned __int8 *)(a1 + 2) - (*(_DWORD *)(a1 + 24) + v3));
  v6 = __ROR2__(*(_WORD *)(a1 + 18), 8);
  v7 = v4
     + (unsigned __int16)~(v6
                         + 1536
                         + v4
                         + v5
                         + (((unsigned int)v6 + 1536 + v4 + v5) >> 16)
                         + (((unsigned __int16)(v6 + 1536 + v4 + v5) + (((unsigned int)v6 + 1536 + v4 + v5) >> 16)) >> 16));
  result = v7 + HIWORD(v7) + ((unsigned int)((unsigned __int16)v7 + HIWORD(v7)) >> 16);
  *(_WORD *)(a1 + 16) = result;
  return result;
}
