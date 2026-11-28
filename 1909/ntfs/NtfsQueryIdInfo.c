/*
 * XREFs of NtfsQueryIdInfo @ 0x1C0145FC0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     McTemplateK0ixqzr2 @ 0x1C0042A64 (McTemplateK0ixqzr2.c)
 */

int __fastcall NtfsQueryIdInfo(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // r8
  const EVENT_DESCRIPTOR *v5; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  *a3 -= 24;
  *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 440LL);
  v3 = *(_QWORD *)(a1 + 168);
  v4 = *(_QWORD *)(v3 + 8);
  a2[1] = v4;
  if ( *(int *)(a1 + 184) < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
      return v3;
    v5 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_INITIATE;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
      return v3;
    v5 = (const EVENT_DESCRIPTOR *)&EFS_LEGACY_INITIATE;
  }
  LODWORD(v3) = McTemplateK0ixqzr2(
                  (struct _MCGEN_TRACE_CONTEXT *)a1,
                  v5,
                  v4,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 440LL),
                  *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL));
  return v3;
}
