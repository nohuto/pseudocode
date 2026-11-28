/*
 * XREFs of IPSecFillOffloadContext @ 0x1C022AB70
 * Callers:
 *     IPSecPlumbSa @ 0x1C022B2B8 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecFillOffloadContext(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  char v5; // al
  __int64 result; // rax

  *(_DWORD *)(a5 + 24) = gIPSecIfdbEpoch;
  v5 = 0;
  *(_QWORD *)a5 = a1;
  *(_QWORD *)(a5 + 32) = a4;
  *(_DWORD *)(a5 + 8) = a3;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 1022) || *(_WORD *)(a1 + 1020)) )
    v5 = 1;
  *(_BYTE *)(a4 + 32) = v5;
  result = *(unsigned int *)(a1 + 120);
  *(_DWORD *)(*(_QWORD *)(a5 + 32) + 28LL) = result;
  *(_QWORD *)(a5 + 16) = a2;
  return result;
}
