/*
 * XREFs of NtfsFillStatLxInfo @ 0x1C019B444
 * Callers:
 *     NtfsQueryStatLxInfo @ 0x1C01B89C4 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsFillStatInfo @ 0x1C019AB04 (NtfsFillStatInfo.c)
 *     NtfsQueryLxMetadataEa @ 0x1C01B7700 (NtfsQueryLxMetadataEa.c)
 */

__int64 __fastcall NtfsFillStatLxInfo(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        _DWORD *a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int LxMetadataEa; // r8d
  __int64 v16; // [rsp+30h] [rbp-38h]

  memset(a3, 0, 0x60uLL);
  NtfsFillStatInfo(a1, a2, a3, a4, a5, (_QWORD *)a6, v16, a9, a10);
  LxMetadataEa = 0;
  if ( (*(_DWORD *)(a6 + 48) & 0x40000) != 0 )
    LxMetadataEa = NtfsQueryLxMetadataEa(a1, (_DWORD)a4, a7, a8, (__int64)a3);
  if ( (unsigned __int16)(*(_WORD *)a5 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(a5 + 168) + 16LL) & 0x400) != 0 )
    a3[18] |= 0x10u;
  return LxMetadataEa;
}
