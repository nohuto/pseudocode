/*
 * XREFs of RsclibExtractTCPPayloadChecksum @ 0x1C01AA3FC
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C006EB50 (RscLibExIsNBLFitForCoalescing.c)
 * Callees:
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 */

__int16 __fastcall RsclibExtractTCPPayloadChecksum(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // rax
  char v4; // r10
  int v5; // edx
  int v6; // r8d
  int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // eax
  unsigned __int16 v11; // cx
  unsigned int v12; // ecx
  __int16 result; // ax

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_BYTE *)(a1 + 1);
  v5 = v3 + 12;
  if ( v4 != 20 )
    v5 = v3 + 8;
  v6 = *(unsigned __int8 *)(a1 + 2) - v5;
  v7 = (unsigned __int16)~*(_WORD *)(v1 + 16);
  v8 = 12LL;
  v9 = v1 + v6;
  if ( v4 != 20 )
    v8 = 8LL;
  v10 = tcpxsum(0, (const char *)(v3 + v8), v9);
  v11 = __ROR2__(*(_WORD *)(a1 + 18), 8);
  v12 = (unsigned __int16)(v11 + 1536 + v7 + v10) + (((unsigned int)v11 + 1536 + v7 + v10) >> 16);
  result = v7
         + ~(v12 + HIWORD(v12))
         + ((v7 + (unsigned int)(unsigned __int16)~(v12 + HIWORD(v12))) >> 16)
         + (((unsigned __int16)(v7 + ~(v12 + HIWORD(v12)))
           + ((v7 + (unsigned int)(unsigned __int16)~(v12 + HIWORD(v12))) >> 16)) >> 16);
  *(_WORD *)(a1 + 16) = result;
  return result;
}
