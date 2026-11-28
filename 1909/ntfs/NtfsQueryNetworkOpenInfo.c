/*
 * XREFs of NtfsQueryNetworkOpenInfo @ 0x1C011E020
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsFillNetworkOpenInfo @ 0x1C001AC04 (NtfsFillNetworkOpenInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 */

void __fastcall NtfsQueryNetworkOpenInfo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5, __int64 a6)
{
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 && *(_DWORD *)(a3 + 240) != 160 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  *a5 -= 56;
  NtfsFillNetworkOpenInfo(a1, 0LL, a2, a4, a3, a6);
}
