/*
 * XREFs of ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0004C64
 * Callers:
 *     PmDeleteSpacesMetadata @ 0x1C001E2F4 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005BD4 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z @ 0x1C0005C44 (-FindPartitionGpt@SC_DISK_LAYOUT@@QEAAKU_GUID@@@Z.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0009B78 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     memset @ 0x1C000BE00 (memset.c)
 */

__int64 __fastcall SC_DRIVE::DeleteMetadata(SC_DRIVE *this)
{
  int PartitionTable; // eax
  struct SC_DISK_LAYOUT *v3; // rdi
  int v4; // ebx
  unsigned int PartitionGpt; // eax
  __int64 v6; // rbx
  unsigned int v8; // edx
  _BYTE *v9; // rcx
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  P = 0LL;
  PartitionTable = SC_DISK::ReadPartitionTable(this, (struct SC_DISK_LAYOUT **)&P);
  v3 = (struct SC_DISK_LAYOUT *)P;
  v4 = PartitionTable;
  if ( PartitionTable < 0 )
    goto LABEL_8;
  if ( *(_DWORD *)P )
  {
    if ( *(_DWORD *)P != 1 )
    {
LABEL_16:
      v4 = -1073741772;
      goto LABEL_8;
    }
    v10 = PARTITION_SPACES_GUID;
    PartitionGpt = SC_DISK_LAYOUT::FindPartitionGpt((SC_DISK_LAYOUT *)P, &v10);
  }
  else
  {
    v8 = *((_DWORD *)P + 1);
    PartitionGpt = 0;
    if ( v8 )
    {
      v9 = (char *)P + 80;
      while ( *v9 != 0xE7 )
      {
        ++PartitionGpt;
        v9 += 144;
        if ( PartitionGpt >= v8 )
          goto LABEL_15;
      }
    }
    else
    {
LABEL_15:
      PartitionGpt = -1;
    }
  }
  if ( PartitionGpt == -1 )
    goto LABEL_16;
  v6 = 144LL * PartitionGpt;
  memset((char *)v3 + v6 + 48, 0, 0x90uLL);
  *(_DWORD *)((char *)v3 + v6 + 48) = *(_DWORD *)v3;
  *((_BYTE *)v3 + v6 + 76) = 1;
  v4 = SC_DISK::WritePartitionTable(this, v3);
  if ( v4 >= 0 )
  {
    *((_DWORD *)this + 100) = 0;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
  }
LABEL_8:
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)v4;
}
