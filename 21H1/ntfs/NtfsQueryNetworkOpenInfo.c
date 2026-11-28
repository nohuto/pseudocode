/*
 * XREFs of NtfsQueryNetworkOpenInfo @ 0x1C00D4964
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsFillNetworkOpenInfo @ 0x1C0001DD0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 */

void __fastcall NtfsQueryNetworkOpenInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 && *(_DWORD *)(a3 + 240) != 160 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  *a5 -= 56;
  NtfsFillNetworkOpenInfo(a1, 0LL, a2, a4, (_QWORD *)a3, a6);
}
