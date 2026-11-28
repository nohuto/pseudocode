/*
 * XREFs of NtfsAttachCorruption_Connect @ 0x1C01FE2B0
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00DDC20 (NtfsCheckFileRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C011E3E0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsDeleteIndexEntry @ 0x1C012B4EC (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014DFF8 (NtfsRestartIndexEnumeration.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FF9E0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0200170 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0203148 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C02031E0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0204E84 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02057D8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_Connect(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 a10,
        int a11,
        _DWORD *a12)
{
  unsigned __int16 v13; // bx
  __int64 v14; // r13
  char v15; // r11
  __int64 v16; // r14
  int v17; // ecx
  _DWORD *v18; // rax
  int v19; // edi
  int v20; // edx
  int v21; // r9d
  char v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+20h] [rbp-78h]
  int v25; // [rsp+38h] [rbp-60h]
  char v26; // [rsp+50h] [rbp-48h]

  v13 = 2;
  v14 = *(_QWORD *)(a1 + 96);
  v15 = 0;
  v26 = 0;
  v16 = a1 + 360;
  v17 = 0;
  v18 = a12;
  while ( *v18 >= 0x10u )
  {
    ++v17;
    v18 += 2;
    if ( v17 )
      goto LABEL_6;
  }
  v13 = 2050;
LABEL_6:
  if ( (*(_DWORD *)(v14 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v13 |= 0x100u;
  }
  if ( (*(_DWORD *)(v16 + 8) & 1) != 0 )
  {
    v19 = -1073741823;
    goto LABEL_16;
  }
  v23 = 1;
  v19 = NtfsInitializeCorruptionReference(v16, 0LL, 0LL, 0LL, v23);
  if ( v19 >= 0 )
  {
    v26 = 1;
    v19 = NtfsInitializeCorruptionRecordHeader(v16, v13);
    if ( v19 < 0 )
      goto LABEL_16;
    LOBYTE(v24) = a8;
    v19 = NtfsBuildCorruptionDesc_Connect(v16, v20, *a5, a7, v24, Src, a10, v25, (__int64)a12);
    if ( v19 >= 0 )
    {
      NtfsBuildCorruptionCtx_CallStack(v16, a3, 1, v21);
      NtfsTestCorruptionLru(v14, v16);
    }
  }
  v15 = v26;
LABEL_16:
  if ( v19 < 0 )
  {
    if ( v15 )
      NtfsUninitializeCorruptionReference(v16);
    if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v14 + 6952) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v19;
}
