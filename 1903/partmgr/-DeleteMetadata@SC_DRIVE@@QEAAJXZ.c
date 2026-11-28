/*
 * XREFs of ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0007670
 * Callers:
 *     PmDeleteSpacesMetadata @ 0x1C001D918 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005C80 (-ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B110 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall SC_DRIVE::DeleteMetadata(SC_DRIVE *this)
{
  int PartitionTableControl; // eax
  _DWORD *v3; // rdi
  int v4; // ebx
  unsigned int v5; // r8d
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int v10; // edx
  _BYTE *v11; // rax
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  P = 0LL;
  PartitionTableControl = SC_DISK::ReadPartitionTableControl(this, (struct SC_DISK_LAYOUT **)&P);
  v3 = P;
  v4 = PartitionTableControl;
  if ( PartitionTableControl < 0 )
    goto LABEL_13;
  if ( *(_DWORD *)P )
  {
    if ( *(_DWORD *)P == 1 )
    {
      v5 = *((_DWORD *)P + 1);
      for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
      {
        v7 = *((_QWORD *)P + 18 * i + 10) - *(_QWORD *)&PARTITION_SPACES_GUID.Data1;
        if ( !v7 )
          v7 = *((_QWORD *)P + 18 * i + 11) - *(_QWORD *)PARTITION_SPACES_GUID.Data4;
        if ( !v7 )
          goto LABEL_10;
      }
    }
  }
  else
  {
    v10 = *((_DWORD *)P + 1);
    LODWORD(i) = 0;
    if ( v10 )
    {
      v11 = (char *)P + 80;
      while ( *v11 != 0xE7 )
      {
        LODWORD(i) = i + 1;
        v11 += 144;
        if ( (unsigned int)i >= v10 )
          goto LABEL_20;
      }
      goto LABEL_10;
    }
  }
LABEL_20:
  LODWORD(i) = -1;
LABEL_10:
  if ( (_DWORD)i == -1 )
  {
    v4 = -1073741772;
  }
  else
  {
    v8 = 36LL * (unsigned int)i;
    memset((char *)P + v8 * 4 + 48, 0, 0x90uLL);
    v3[v8 + 12] = *v3;
    LOBYTE(v3[v8 + 19]) = 1;
    v4 = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, _DWORD *, _QWORD, _QWORD, _DWORD))(*(_QWORD *)this + 16LL))(
           this,
           507988LL,
           v3,
           (unsigned int)(144 * v3[1] + 48),
           0LL,
           0);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 100) = 0;
      *((_QWORD *)this + 51) = 0LL;
      *((_QWORD *)this + 52) = 0LL;
    }
  }
LABEL_13:
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)v4;
}
