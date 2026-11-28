/*
 * XREFs of NtfsTriggerProactiveScan @ 0x1C01DC6F8
 * Callers:
 *     NtfsDecideCorruption @ 0x1C01D91C8 (NtfsDecideCorruption.c)
 *     NtfsForceProactiveScan @ 0x1C01D9F54 (NtfsForceProactiveScan.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01DB49C (NtfsProcessPseudoCorruption.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C002B65C (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01DC550 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsTriggerProactiveScan(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // edi
  char v7; // r15
  struct _ERESOURCE *v8; // r14
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  __int64 v12; // rax
  BOOL v13; // eax
  __int64 v14; // rax
  int v15; // ecx

  v6 = 0;
  v7 = 0;
  v8 = (struct _ERESOURCE *)(a2 + 6728);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6728)) )
  {
    ExAcquireResourceExclusiveLite(v8, 1u);
    v7 = 1;
  }
  if ( !a3 )
  {
    v14 = *(_QWORD *)(a2 + 7048);
    goto LABEL_16;
  }
  v9 = *(_WORD *)(a2 + 6990);
  v10 = *((_WORD *)a3 + 3);
  if ( v9 >= v10 )
  {
    v12 = v10;
    v11 = v9;
  }
  else
  {
    v11 = v10;
    v12 = v9;
  }
  if ( (unsigned __int64)(v11 - v12) <= 0x8000 )
  {
    if ( v9 < v10 )
    {
LABEL_14:
      v14 = *a3;
LABEL_16:
      *(_QWORD *)(a2 + 6984) = v14;
      goto LABEL_17;
    }
    v13 = 0;
  }
  else
  {
    v13 = v9 > v10;
  }
  if ( v13 || v9 == v10 && (*(_QWORD *)(a2 + 6984) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_14;
LABEL_17:
  if ( (*(_DWORD *)(a2 + 6832) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6836) & 4) == 0 )
  {
    v15 = *(_DWORD *)(a2 + 4);
    if ( (v15 & 0x8000823) == 1 && *(_QWORD *)(a2 + 192) )
    {
      if ( (v15 & 0x2000000) != 0 )
        v6 = -1073741662;
      else
        NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0x200u, 0, 0LL);
    }
    else
    {
      v6 = (v15 & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6728));
  return v6;
}
