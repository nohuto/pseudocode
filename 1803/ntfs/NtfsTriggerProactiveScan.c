/*
 * XREFs of NtfsTriggerProactiveScan @ 0x1C01ADE00
 * Callers:
 *     NtfsDecideCorruption @ 0x1C01AAB74 (NtfsDecideCorruption.c)
 *     NtfsForceProactiveScan @ 0x1C01AB84C (NtfsForceProactiveScan.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01ACD40 (NtfsProcessPseudoCorruption.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01ADC74 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsTriggerProactiveScan(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // edi
  char v7; // r14
  struct _ERESOURCE *v8; // r15
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  BOOL v12; // edx
  __int64 v13; // rax
  int v14; // ecx

  v6 = 0;
  v7 = 0;
  v8 = (struct _ERESOURCE *)(a2 + 6448);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6448)) )
  {
    ExAcquireResourceExclusiveLite(v8, 1u);
    v7 = 1;
  }
  if ( !a3 )
  {
    v13 = *(_QWORD *)(a2 + 6768);
    goto LABEL_15;
  }
  v9 = *(unsigned __int16 *)(a2 + 6710);
  v10 = *((unsigned __int16 *)a3 + 3);
  if ( (unsigned __int16)v9 >= (unsigned __int16)v10 )
    v11 = v9 - v10;
  else
    v11 = *((unsigned __int16 *)a3 + 3) - v9;
  if ( v11 <= 0x8000 )
    v12 = (unsigned __int16)v9 < (unsigned __int16)v10;
  else
    v12 = (unsigned __int16)v9 > (unsigned __int16)v10;
  if ( v12 || (_WORD)v9 == (_WORD)v10 && (*(_QWORD *)(a2 + 6704) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
  {
    v13 = *a3;
LABEL_15:
    *(_QWORD *)(a2 + 6704) = v13;
  }
  if ( (*(_DWORD *)(a2 + 6552) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6556) & 4) == 0 )
  {
    v14 = *(_DWORD *)(a2 + 4);
    if ( (v14 & 0x8000823) == 1 && *(_QWORD *)(a2 + 184) )
    {
      if ( (v14 & 0x2000000) != 0 )
        v6 = -1073741662;
      else
        NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0x200u, 0, 0LL);
    }
    else
    {
      v6 = (v14 & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6448));
  return v6;
}
