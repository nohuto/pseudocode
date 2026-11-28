/*
 * XREFs of PmInitializeSnapshotData @ 0x1C00218B8
 * Callers:
 *     PmGetSnapshotData @ 0x1C0001BDC (PmGetSnapshotData.c)
 *     PmSetSnapshotInfo @ 0x1C0024F0C (PmSetSnapshotInfo.c)
 * Callees:
 *     memset @ 0x1C000A640 (memset.c)
 */

ULONG __fastcall PmInitializeSnapshotData(_QWORD *Buffer, size_t Size)
{
  ULONG result; // eax

  memset(Buffer, 0, (unsigned int)Size);
  *((_DWORD *)Buffer + 5) = 0;
  *Buffer = 0x5452415050414E53LL;
  *((_DWORD *)Buffer + 3) = 112;
  *((_DWORD *)Buffer + 2) = 1;
  result = RtlComputeCrc32(0, (PUCHAR)Buffer, 0x70u);
  *((_DWORD *)Buffer + 4) = result;
  return result;
}
