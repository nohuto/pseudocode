/*
 * XREFs of ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x1C0005324
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001E45C (PmCreateSpacesMetadata.c)
 * Callees:
 *     ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0004ED8 (-ZeroMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0004FB0 (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005BB4 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x1C0005C24 (-FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z.c)
 *     ?AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006810 (-AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000698C (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0009B58 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 */

__int64 __fastcall SC_DRIVE::CreateMetadata(SC_DRIVE *this, unsigned __int16 *a2, struct SC_DRIVE_HEADER *a3)
{
  int PartitionTable; // edi
  unsigned __int8 v7; // r8
  unsigned int v8; // esi
  struct _GUID v9; // xmm6
  struct SC_DISK_LAYOUT *v10; // rbx
  unsigned int v11; // eax
  unsigned int PartitionGpt; // eax
  unsigned int v14; // edx
  _BYTE *v15; // rcx
  unsigned int v16; // edx
  _BYTE *v17; // rcx
  unsigned __int64 v18; // [rsp+20h] [rbp-40h]
  unsigned __int8 v19; // [rsp+28h] [rbp-38h]
  struct _GUID v20; // [rsp+40h] [rbp-20h] BYREF
  PVOID P; // [rsp+A8h] [rbp+48h] BYREF

  P = 0LL;
  PartitionTable = SC_DISK::ReadPartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
  if ( PartitionTable < 0 )
    goto LABEL_31;
  v8 = -1;
  if ( *((_DWORD *)this + 62) == 2 )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
    PartitionTable = SC_DRIVE::InitializePartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
    if ( PartitionTable < 0 )
    {
LABEL_31:
      v10 = (struct SC_DISK_LAYOUT *)P;
      goto LABEL_13;
    }
    v9 = PARTITION_SPACES_GUID;
  }
  else
  {
    v10 = (struct SC_DISK_LAYOUT *)P;
    v9 = PARTITION_SPACES_GUID;
    if ( *(_DWORD *)P )
    {
      if ( *(_DWORD *)P != 1 )
        goto LABEL_5;
      v20 = PARTITION_SPACES_GUID;
      PartitionGpt = SC_DISK_LAYOUT::FindPartitionGpt((SC_DISK_LAYOUT *)P, &v20);
    }
    else
    {
      v14 = *((_DWORD *)P + 1);
      PartitionGpt = 0;
      if ( v14 )
      {
        v15 = (char *)P + 80;
        while ( *v15 != 0xE7 )
        {
          ++PartitionGpt;
          v15 += 144;
          if ( PartitionGpt >= v14 )
            goto LABEL_23;
        }
      }
      else
      {
LABEL_23:
        PartitionGpt = -1;
      }
    }
    if ( PartitionGpt != -1 )
    {
      PartitionTable = -1073741771;
      goto LABEL_13;
    }
  }
LABEL_5:
  v20 = v9;
  PartitionTable = SC_DISK::AddPartition(this, &v20, v7, a2, v18, v19, (struct SC_DISK_LAYOUT **)&P);
  if ( PartitionTable < 0 )
    goto LABEL_31;
  v10 = (struct SC_DISK_LAYOUT *)P;
  if ( !*(_DWORD *)P )
  {
    v16 = *((_DWORD *)P + 1);
    v11 = 0;
    if ( !v16 )
      goto LABEL_10;
    v17 = (char *)P + 80;
    while ( *v17 != 0xE7 )
    {
      ++v11;
      v17 += 144;
      if ( v11 >= v16 )
        goto LABEL_10;
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)P == 1 )
  {
    v20 = PARTITION_SPACES_GUID;
    v11 = SC_DISK_LAYOUT::FindPartitionGpt((SC_DISK_LAYOUT *)P, &v20);
LABEL_9:
    v8 = v11;
  }
LABEL_10:
  *((_DWORD *)this + 100) = *((_DWORD *)v10 + 36 * v8 + 18);
  *((_QWORD *)this + 51) = *((_QWORD *)v10 + 18 * v8 + 7);
  *((_QWORD *)this + 52) = *((_QWORD *)v10 + 18 * v8 + 8);
  PartitionTable = SC_DRIVE::ZeroMetadata(this);
  if ( PartitionTable >= 0 )
  {
    PartitionTable = SC_DRIVE::WriteHeader(this, a3);
    if ( PartitionTable >= 0 )
      PartitionTable = SC_DISK::WritePartitionTable(this, v10);
  }
LABEL_13:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)PartitionTable;
}
