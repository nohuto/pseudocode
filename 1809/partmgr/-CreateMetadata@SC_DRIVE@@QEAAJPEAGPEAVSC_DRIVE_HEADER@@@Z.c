/*
 * XREFs of ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005AC8
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001DDB4 (PmCreateSpacesMetadata.c)
 * Callees:
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005C7C (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0005FFC (-ZeroMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     ?AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAGPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00060B8 (-AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAGPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006230 (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000656C (-ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DRIVE::CreateMetadata(SC_DRIVE *this, unsigned __int16 *a2, struct SC_DRIVE_HEADER *a3)
{
  int PartitionTableControl; // edi
  _DWORD *v7; // rbx
  int v8; // r9d
  int v9; // edi
  unsigned int v10; // edx
  _BYTE *v11; // r8
  struct _GUID v12; // xmm0
  int v13; // ecx
  unsigned int v14; // r8d
  __int64 i; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  _BYTE *v19; // r11
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r10
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // edx
  _BYTE *v31; // rax
  struct _GUID v32; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+98h] [rbp+48h] BYREF

  P = 0LL;
  PartitionTableControl = SC_DISK::ReadPartitionTableControl(this, (struct SC_DISK_LAYOUT **)&P);
  if ( PartitionTableControl < 0 )
    goto LABEL_66;
  v7 = P;
  v8 = 0;
  v9 = *(_DWORD *)P;
  if ( *(_DWORD *)P )
  {
    if ( *(_DWORD *)P != 1 )
      goto LABEL_4;
    v10 = *((_DWORD *)P + 1);
    if ( !v10 )
      goto LABEL_4;
    v19 = (char *)P + 80;
    v11 = (_BYTE *)v10;
    v20 = (char *)P + 80;
    do
    {
      v21 = *v20 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v20 == *(_QWORD *)&GUID_NULL.Data1 )
        v21 = v20[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( v21 )
      {
        v22 = *v20 - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
        if ( *v20 == *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1 )
          v22 = v20[1] - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
        if ( v22 )
        {
          v23 = *v20 - *(_QWORD *)&PARTITION_LDM_METADATA_GUID.Data1;
          if ( *v20 == *(_QWORD *)&PARTITION_LDM_METADATA_GUID.Data1 )
            v23 = v20[1] - *(_QWORD *)PARTITION_LDM_METADATA_GUID.Data4;
          if ( v23 )
          {
            v24 = *v20 - *(_QWORD *)&PARTITION_CLUSTER_GUID.Data1;
            if ( *v20 == *(_QWORD *)&PARTITION_CLUSTER_GUID.Data1 )
              v24 = v20[1] - *(_QWORD *)PARTITION_CLUSTER_GUID.Data4;
            if ( v24 )
            {
              v25 = *v20 - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
              if ( *v20 == *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1 )
                v25 = v20[1] - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
              if ( v25 )
                ++v8;
            }
          }
        }
      }
      v20 += 18;
      --v11;
    }
    while ( v11 );
  }
  else
  {
    v10 = *((_DWORD *)P + 1);
    if ( !v10 )
      goto LABEL_4;
    v19 = (char *)P + 80;
    v26 = *((unsigned int *)P + 1);
    v11 = (char *)P + 80;
    do
    {
      v27 = v8 + 1;
      if ( !*v11 )
        v27 = v8;
      v11 += 144;
      v8 = v27;
      --v26;
    }
    while ( v26 );
  }
  if ( v8 )
  {
    v12 = PARTITION_SPACES_GUID;
    v32 = PARTITION_SPACES_GUID;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        v28 = 0LL;
        while ( 1 )
        {
          LOBYTE(v11) = 18 * v28;
          v29 = *((_QWORD *)P + 18 * v28 + 10) - *(_QWORD *)&v32.Data1;
          if ( !v29 )
            v29 = *((_QWORD *)P + 18 * v28 + 11) - *(_QWORD *)v32.Data4;
          if ( !v29 )
            break;
          v28 = (unsigned int)(v28 + 1);
          if ( (unsigned int)v28 >= v10 )
            goto LABEL_58;
        }
      }
      else
      {
LABEL_58:
        LODWORD(v28) = -1;
      }
    }
    else
    {
      LODWORD(v28) = 0;
      while ( *v19 != 0xE7 )
      {
        LODWORD(v28) = v28 + 1;
        v19 += 144;
        if ( (unsigned int)v28 >= v10 )
          goto LABEL_58;
      }
    }
    if ( (_DWORD)v28 != -1 )
    {
      PartitionTableControl = -1073741771;
      goto LABEL_18;
    }
    goto LABEL_6;
  }
LABEL_4:
  PartitionTableControl = SC_DRIVE::InitializePartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
  if ( PartitionTableControl < 0 )
  {
LABEL_66:
    v7 = P;
    goto LABEL_18;
  }
  v12 = PARTITION_SPACES_GUID;
LABEL_6:
  v32 = v12;
  PartitionTableControl = SC_DISK::AddPartition(this, &v32, (unsigned __int8)v11, a2, (struct SC_DISK_LAYOUT **)&P);
  if ( PartitionTableControl < 0 )
    goto LABEL_66;
  v7 = P;
  v13 = *(_DWORD *)P;
  v32 = PARTITION_SPACES_GUID;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = *((_DWORD *)P + 1);
      for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
      {
        v16 = *((_QWORD *)P + 18 * i + 10) - *(_QWORD *)&v32.Data1;
        if ( !v16 )
          v16 = *((_QWORD *)P + 18 * i + 11) - *(_QWORD *)v32.Data4;
        if ( !v16 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v30 = *((_DWORD *)P + 1);
    i = 0LL;
    if ( v30 )
    {
      v31 = (char *)P + 80;
      while ( *v31 != 0xE7 )
      {
        i = (unsigned int)(i + 1);
        v31 += 144;
        if ( (unsigned int)i >= v30 )
          goto LABEL_65;
      }
      goto LABEL_15;
    }
  }
LABEL_65:
  i = 0xFFFFFFFFLL;
LABEL_15:
  v17 = 18 * i;
  *((_DWORD *)this + 98) = *((_DWORD *)P + 2 * v17 + 18);
  *((_QWORD *)this + 50) = *(_QWORD *)&v7[2 * v17 + 14];
  *((_QWORD *)this + 51) = *(_QWORD *)&v7[2 * v17 + 16];
  PartitionTableControl = SC_DRIVE::ZeroMetadata(this);
  if ( PartitionTableControl >= 0 )
  {
    PartitionTableControl = SC_DRIVE::WriteHeader(this, a3);
    if ( PartitionTableControl >= 0 )
      PartitionTableControl = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, _DWORD *, _QWORD, _QWORD, _DWORD))(*(_QWORD *)this + 16LL))(
                                this,
                                507988LL,
                                v7,
                                (unsigned int)(144 * v7[1] + 48),
                                0LL,
                                0);
  }
LABEL_18:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)PartitionTableControl;
}
