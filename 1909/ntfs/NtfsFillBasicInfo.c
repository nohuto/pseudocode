/*
 * XREFs of NtfsFillBasicInfo @ 0x1C0021CD0
 * Callers:
 *     NtfsFastQueryBasicInfo @ 0x1C013C6D0 (NtfsFastQueryBasicInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C013C8C8 (NtfsQueryBasicInfo.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C01EB494 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsGetFileAttributesForScb @ 0x1C013CA14 (NtfsGetFileAttributesForScb.c)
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
