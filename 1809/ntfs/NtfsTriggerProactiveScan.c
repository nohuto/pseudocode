/*
 * XREFs of NtfsTriggerProactiveScan @ 0x1C01CA1CC
 * Callers:
 *     NtfsDecideCorruption @ 0x1C01C6B68 (NtfsDecideCorruption.c)
 *     NtfsForceProactiveScan @ 0x1C01C78BC (NtfsForceProactiveScan.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01C8FE4 (NtfsProcessPseudoCorruption.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01CA024 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsTriggerProactiveScan(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // edi
  char v7; // si
  struct _ERESOURCE *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  BOOL v12; // eax
  __int64 v13; // rax
  int v14; // ecx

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
    v13 = *(_QWORD *)(a2 + 7048);
    goto LABEL_15;
  }
  v9 = *(unsigned __int16 *)(a2 + 6990);
  v10 = *((unsigned __int16 *)a3 + 3);
  v11 = v10 - v9;
  if ( (unsigned __int16)v9 >= (unsigned __int16)v10 )
    v11 = *(unsigned __int16 *)(a2 + 6990) - v10;
  if ( v11 <= 0x8000 )
  {
    if ( (unsigned __int16)v9 < (unsigned __int16)v10 )
    {
LABEL_13:
      v13 = *a3;
LABEL_15:
      *(_QWORD *)(a2 + 6984) = v13;
      goto LABEL_16;
    }
    v12 = 0;
  }
  else
  {
    v12 = (unsigned __int16)v9 > (unsigned __int16)v10;
  }
  if ( v12 || (_WORD)v9 == (_WORD)v10 && (*(_QWORD *)(a2 + 6984) & 0xFFFFFFFFFFFFuLL) < (*a3 & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_13;
LABEL_16:
  if ( (*(_DWORD *)(a2 + 6832) & 0x5000) != 0 )
  {
    v6 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else if ( (*(_DWORD *)(a2 + 6836) & 4) == 0 )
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
    ExReleaseResourceLite((PERESOURCE)(a2 + 6728));
  return v6;
}
