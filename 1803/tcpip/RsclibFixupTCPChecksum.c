/*
 * XREFs of RsclibFixupTCPChecksum @ 0x1C01AA4A8
 * Callers:
 *     RscLibExFlushScu @ 0x1C006EDD0 (RscLibExFlushScu.c)
 * Callees:
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 */

__int16 __fastcall RsclibFixupTCPChecksum(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // eax
  char v5; // r9
  int v6; // r8d
  __int64 v7; // rdx
  unsigned int v8; // r8d
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ecx
  __int16 result; // ax

  v2 = a1 + *(unsigned __int8 *)(a2 + 1);
  *(_WORD *)(v2 + 16) = 0;
  v4 = a1 + 12;
  v5 = *(_BYTE *)(a2 + 1);
  if ( v5 != 20 )
    v4 = a1 + 8;
  v6 = *(unsigned __int8 *)(a2 + 2);
  v7 = 12LL;
  v8 = v2 + v6 - v4;
  if ( v5 != 20 )
    v7 = 8LL;
  v9 = tcpxsum(0, (const char *)(a1 + v7), v8);
  v10 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 42), 8);
  v11 = (unsigned __int16)(v9 + *(_WORD *)(a2 + 46) + v10 + 1536)
      + ((v9 + (unsigned int)*(unsigned __int16 *)(a2 + 46) + v10 + 1536) >> 16);
  result = ~(v11 + HIWORD(v11));
  *(_WORD *)(v2 + 16) = result;
  return result;
}
