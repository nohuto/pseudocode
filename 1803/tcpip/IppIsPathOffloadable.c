/*
 * XREFs of IppIsPathOffloadable @ 0x1C015F5BC
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C015E8A0 (IpNlpInitiatePathOffload.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C015EF3C (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015F9B4 (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015FCDC (IppUpdatePathOffloadState.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsPathOffloadable(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  bool result; // al

  result = a1
        && (*(_BYTE *)(a1 + 40) & 0x10) == 0
        && a2
        && ((v2 = *(_QWORD *)(a1 + 96), v3 = *(_QWORD *)(a2 + 16), !v2) || *(_QWORD *)(v2 + 16) == v3)
        && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL) + 24LL) + 96LL) != 0LL;
  return result;
}
