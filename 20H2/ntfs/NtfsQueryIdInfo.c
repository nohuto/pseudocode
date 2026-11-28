/*
 * XREFs of NtfsQueryIdInfo @ 0x1C01599D8
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C0045270 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 */

int __fastcall NtfsQueryIdInfo(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // r8
  const EVENT_DESCRIPTOR *v5; // rdx

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *a3 -= 24;
  *(_QWORD *)a2 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 440LL);
  v3 = *(_QWORD *)(a1 + 168);
  v4 = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(a2 + 8) = v4;
  if ( *(int *)(a1 + 184) < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) == 0 )
      return v3;
    v5 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_INITIATE;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) == 0 )
      return v3;
    v5 = (const EVENT_DESCRIPTOR *)&EFS_LEGACY_INITIATE;
  }
  LODWORD(v3) = McTemplateK0ixqzr2_EtwWriteTransfer(
                  a1,
                  v5,
                  v4,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 440LL),
                  *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL));
  return v3;
}
