/*
 * XREFs of ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006230
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005AC8 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@@Z.c)
 * Callees:
 *     ?AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z @ 0x1C0006404 (-AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z.c)
 *     ?ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000656C (-ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x1C001D768 (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_DRIVE::InitializePartitionTable(SC_DRIVE *this, struct SC_DISK_LAYOUT **a2)
{
  __int64 result; // rax
  int PartitionTableControl; // eax
  unsigned int v6; // edx
  PVOID v7; // rdi
  int Guid; // ebx
  struct SC_DISK_LAYOUT *v9; // rax
  struct SC_DISK_LAYOUT *v10; // rsi
  __int64 v11; // rdx
  char *v12; // r9
  _WORD *v13; // rax
  __int16 v14; // cx
  int v15; // [rsp+40h] [rbp-38h] BYREF
  int v16; // [rsp+44h] [rbp-34h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  PVOID P; // [rsp+90h] [rbp+18h] BYREF

  v16 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v15 = 1;
  P = 0LL;
  result = SC_ENV::CreateGuid((struct _GUID *)&v16);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, int *, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 16LL))(
               this,
               507992LL,
               &v15,
               24LL,
               0LL,
               0);
    if ( (int)result >= 0 )
    {
      PartitionTableControl = SC_DISK::ReadPartitionTableControl(this, (struct SC_DISK_LAYOUT **)&P);
      v7 = P;
      Guid = PartitionTableControl;
      if ( PartitionTableControl >= 0 )
      {
        v9 = SC_DISK_LAYOUT::AddEntries((SC_DISK_LAYOUT *)P, v6);
        v10 = v9;
        if ( v9 )
        {
          v11 = 36LL;
          v12 = (char *)v9 + 144 * (unsigned int)(*((_DWORD *)v9 + 1) - 1);
          *((_DWORD *)v12 + 12) = 1;
          *((_QWORD *)v12 + 7) = *((_QWORD *)v9 + 3);
          *((_QWORD *)v12 + 8) = 0x1000000LL - *((_QWORD *)v9 + 3);
          v13 = v12 + 120;
          v12[76] = 1;
          *((GUID *)v12 + 5) = PARTITION_MSFT_RESERVED_GUID;
          while ( v11 != -2147483610 )
          {
            v14 = *(_WORD *)((char *)v13 + (char *)L"Microsoft reserved partition" - (v12 + 120));
            if ( !v14 )
              break;
            *v13++ = v14;
            if ( !--v11 )
            {
              --v13;
              break;
            }
          }
          *v13 = 0;
          Guid = SC_ENV::CreateGuid((struct _GUID *)v12 + 6);
          if ( Guid < 0 )
            ExFreePoolWithTag(v10, 0);
          else
            *a2 = v10;
        }
        else
        {
          Guid = -1073741670;
        }
      }
      if ( v7 )
        ExFreePoolWithTag(v7, 0);
      return (unsigned int)Guid;
    }
  }
  return result;
}
