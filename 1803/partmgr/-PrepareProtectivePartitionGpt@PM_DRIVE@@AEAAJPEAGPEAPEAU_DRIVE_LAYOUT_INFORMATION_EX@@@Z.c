/*
 * XREFs of ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C880
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1C0008FFC (RtlStringCbCopyW.c)
 *     memmove @ 0x1C000A300 (memmove.c)
 *     memset @ 0x1C000A640 (memset.c)
 */

__int64 __fastcall PM_DRIVE::PrepareProtectivePartitionGpt(
        PM_DRIVE *this,
        unsigned __int16 *a2,
        struct _DRIVE_LAYOUT_INFORMATION_EX **a3)
{
  DWORD v5; // esi
  unsigned __int64 v7; // r9
  NTSTATUS v8; // ebx
  unsigned int v9; // eax
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v11; // rdi
  char *v12; // rbx

  v5 = -1;
  v7 = 144LL * ((*a3)->PartitionCount + 1);
  if ( v7 <= 0xFFFFFFFF )
    v5 = 144 * ((*a3)->PartitionCount + 1);
  v8 = v7 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v7 <= 0xFFFFFFFF )
  {
    v9 = v5 + 48;
    v5 = -1;
    if ( v9 >= 0x30 )
      v5 = v9;
    v8 = v9 < 0x30 ? 0xC0000095 : 0;
  }
  if ( v8 >= 0 )
  {
    PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x42496D50u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, *a3, v5 - 144);
      v12 = (char *)v11 + 144 * v11->PartitionCount++;
      memset(v12 + 48, 0, 0x90uLL);
      *((_DWORD *)v12 + 12) = 1;
      *((_QWORD *)v12 + 7) = *((_QWORD *)this + 41);
      *((_QWORD *)v12 + 8) = *((_QWORD *)this + 42);
      v12[76] = 1;
      *((GUID *)v12 + 5) = PARTITION_SPACES_GUID;
      RtlStringCbCopyW((NTSTRSAFE_PWSTR)v12 + 60, 0x48uLL, a2);
      v8 = ExUuidCreate((UUID *)v12 + 6);
      if ( v8 >= 0 )
      {
        ExFreePoolWithTag(*a3, 0);
        *a3 = v11;
        v11 = 0LL;
      }
      if ( v11 )
        ExFreePoolWithTag(v11, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v8;
}
