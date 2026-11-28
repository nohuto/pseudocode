/*
 * XREFs of ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x1C0023EF0
 * Callers:
 *     PmGetSnapshotData @ 0x1C0002914 (PmGetSnapshotData.c)
 *     PmInitializeSnapshotDataCache @ 0x1C000FEB8 (PmInitializeSnapshotDataCache.c)
 *     PmSetSnapshotData @ 0x1C000FF70 (PmSetSnapshotData.c)
 * Callees:
 *     <none>
 */

char __fastcall PmVerifySnapshotData(UCHAR *Buffer, unsigned int a2, char a3)
{
  char v3; // bp
  ULONG v8; // r8d
  int v9; // ebx
  ULONG v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // eax

  v3 = 0;
  if ( a2 >= 0x70 && *(_QWORD *)Buffer == 0x5452415050414E53LL && *((_DWORD *)Buffer + 2) == 1 )
  {
    v8 = *((_DWORD *)Buffer + 3);
    if ( v8 <= a2 && *((_DWORD *)Buffer + 5) <= 3u )
    {
      if ( !a3
        || (v9 = *((_DWORD *)Buffer + 4),
            *((_DWORD *)Buffer + 4) = 0,
            v10 = RtlComputeCrc32(0, Buffer, v8),
            *((_DWORD *)Buffer + 4) = v9,
            v10 == v9) )
      {
        v11 = *((_DWORD *)Buffer + 25);
        if ( !v11 || (v12 = *((_DWORD *)Buffer + 24), v12 >= 0x70) && v12 < a2 && v11 <= a2 - v12 )
        {
          v13 = *((_DWORD *)Buffer + 27);
          if ( !v13 )
            return 1;
          v14 = *((_DWORD *)Buffer + 26);
          if ( v14 >= 0x70 && v14 < a2 && v13 <= a2 - v14 )
            return 1;
        }
      }
    }
  }
  return v3;
}
