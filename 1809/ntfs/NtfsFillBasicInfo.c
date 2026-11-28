/*
 * XREFs of NtfsFillBasicInfo @ 0x1C0022688
 * Callers:
 *     NtfsFastQueryBasicInfo @ 0x1C011E3D0 (NtfsFastQueryBasicInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C011E5B0 (NtfsQueryBasicInfo.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C01D8CCC (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsGetFileAttributesForScb @ 0x1C011E6FC (NtfsGetFileAttributesForScb.c)
 */

__int64 __fastcall NtfsFillBasicInfo(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  memset(a1, 0, 0x28uLL);
  a1[1] = *(_QWORD *)(a2 + 192);
  *a1 = *a4;
  a1[2] = a4[1];
  a1[3] = a4[2];
  result = NtfsGetFileAttributesForScb(a3, a4);
  *((_DWORD *)a1 + 8) = result;
  return result;
}
