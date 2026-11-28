/*
 * XREFs of RsclibFixupTCPChecksum @ 0x1C01C55D0
 * Callers:
 *     RscLibExFlushScu @ 0x1C0055E04 (RscLibExFlushScu.c)
 * Callees:
 *     tcpxsum @ 0x1C00D6FF0 (tcpxsum.c)
 */

__int16 __fastcall RsclibFixupTCPChecksum(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  int v5; // eax
  int v6; // edx
  unsigned int v7; // ecx
  __int16 result; // ax

  v2 = a1 + *(unsigned __int8 *)(a2 + 1);
  *(_WORD *)(v2 + 16) = 0;
  v4 = 12LL;
  if ( *(_BYTE *)(a2 + 1) != 20 )
    v4 = 8LL;
  v5 = tcpxsum(0, (const char *)(v4 + a1), v2 + *(unsigned __int8 *)(a2 + 2) - (v4 + a1));
  v6 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 32), 8);
  v7 = (unsigned __int16)(v5 + *(_WORD *)(a2 + 38) + v6 + 1536)
     + ((v5 + (unsigned int)*(unsigned __int16 *)(a2 + 38) + v6 + 1536) >> 16);
  result = ~(v7 + HIWORD(v7));
  *(_WORD *)(v2 + 16) = result;
  return result;
}
