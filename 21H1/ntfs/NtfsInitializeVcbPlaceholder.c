/*
 * XREFs of NtfsInitializeVcbPlaceholder @ 0x1C015D32C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F8CC (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsInitializeVcbPlaceholder(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 4) = 0;
  result = a1 + 8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)a1 = 1574688;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  return result;
}
