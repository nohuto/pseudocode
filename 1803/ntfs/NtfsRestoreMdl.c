/*
 * XREFs of NtfsRestoreMdl @ 0x1C003FF10
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRestoreMdl(__int64 a1, struct _MDL *a2, unsigned int a3)
{
  __int64 v3; // rdi
  CSHORT MdlFlags; // ax
  int v7; // edx
  unsigned int v8; // r9d
  unsigned int ByteOffset; // edx
  __int64 v10; // r8
  ULONG ByteCount; // eax
  __int16 v12; // cx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r10
  unsigned int v15; // r11d
  unsigned int v16; // r14d
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx

  v3 = a3;
  _InterlockedAdd(&NtfsTrackRestoreMdl, 1u);
  MdlFlags = a2->MdlFlags;
  v7 = *(_DWORD *)(a1 + 4);
  if ( (v7 & 0x4000) == 0 && (MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(a2->MappedSystemVa, a2);
    _InterlockedAdd(&NtfsTrackMdlFlagsChanged, 1u);
    v7 = *(_DWORD *)(a1 + 4);
  }
  v8 = 0;
  *(_DWORD *)(a1 + 4) = v7 & 0xFFFFBFFF;
  ByteOffset = a2->ByteOffset;
  if ( ByteOffset )
  {
    v10 = ByteOffset;
    ByteCount = a2->ByteCount;
    v12 = a2->MdlFlags & 1;
    if ( (unsigned int)v3 <= ByteOffset )
    {
      a2->ByteCount = v3 + ByteCount;
      a2->ByteOffset = ByteOffset - v3;
      if ( v12 )
        a2->MappedSystemVa = (char *)a2->MappedSystemVa - v3;
      goto LABEL_20;
    }
    a2->ByteOffset = 0;
    LODWORD(v3) = v3 - ByteOffset;
    a2->ByteCount = ByteOffset + ByteCount;
    ByteOffset = 0;
    if ( v12 )
      a2->MappedSystemVa = (char *)a2->MappedSystemVa - v10;
  }
  if ( (_DWORD)v3 )
  {
    a2->ByteCount += v3;
    ByteOffset = -(int)v3 & 0xFFF;
    a2->ByteOffset = ByteOffset;
    v13 = (unsigned __int64)((ByteOffset + (unsigned int)v3) >> 12) << 12;
    a2->StartVa = (char *)a2->StartVa - v13;
    v8 = (ByteOffset + (unsigned int)v3) >> 12;
    if ( (a2->MdlFlags & 1) != 0 )
      a2->MappedSystemVa = (char *)a2->MappedSystemVa + ByteOffset - v13;
  }
  v14 = (((ByteOffset + LODWORD(a2->StartVa)) & 0xFFFLL) + (unsigned __int64)a2->ByteCount + 4095) >> 12;
  if ( v8 )
  {
    v15 = v14 - v8;
    v16 = 0;
    if ( v14 != 1 )
    {
      v17 = 0LL;
      do
      {
        v18 = v14 - v15;
        v19 = v17;
        if ( v17 < v18 )
        {
          v20 = v15 % v14;
          do
          {
            v21 = *((_QWORD *)&a2[1].Next + v17);
            v22 = v20 + v17;
            ++v16;
            *((_QWORD *)&a2[1].Next + v17) = *((_QWORD *)&a2[1].Next + v20 + v17);
            v17 = v16;
            *((_QWORD *)&a2[1].Next + v22) = v21;
          }
          while ( v16 < v18 );
        }
        v23 = (v14 - v19) % v15;
        if ( !v23 )
          break;
        v15 -= v23;
        v17 = v16;
      }
      while ( v16 < v14 - 1 );
    }
  }
LABEL_20:
  **(_DWORD **)(a1 + 168) &= ~0x8000u;
  return 0LL;
}
