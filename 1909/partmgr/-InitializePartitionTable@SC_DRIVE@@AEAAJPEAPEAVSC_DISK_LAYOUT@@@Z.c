/*
 * XREFs of ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006D74
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x1C00070D0 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 * Callees:
 *     ?ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005C80 (-ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z @ 0x1C0006F58 (-AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B110 (_guard_dispatch_icall_nop.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x1C001E204 (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_DRIVE::InitializePartitionTable(SC_DRIVE *this, struct SC_DISK_LAYOUT **a2)
{
  int Guid; // edi
  unsigned int v5; // edx
  struct SC_DISK_LAYOUT *v6; // rax
  struct SC_DISK_LAYOUT *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  char *v10; // rcx
  signed __int64 v11; // r9
  __int16 v12; // ax
  char *v13; // rax
  int v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+44h] [rbp-24h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h]
  __int64 v18; // [rsp+50h] [rbp-18h]
  PVOID P; // [rsp+80h] [rbp+18h] BYREF

  v16 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v15 = 1;
  P = 0LL;
  Guid = SC_ENV::CreateGuid((struct _GUID *)&v16);
  if ( Guid >= 0 )
  {
    Guid = (*(__int64 (__fastcall **)(SC_DRIVE *, __int64, int *, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 16LL))(
             this,
             507992LL,
             &v15,
             24LL,
             0LL,
             0);
    if ( Guid >= 0 )
    {
      Guid = SC_DISK::ReadPartitionTableControl(this, (struct SC_DISK_LAYOUT **)&P);
      if ( Guid >= 0 )
      {
        v6 = SC_DISK_LAYOUT::AddEntries((SC_DISK_LAYOUT *)P, v5);
        v7 = v6;
        if ( v6 )
        {
          v8 = 36LL;
          v9 = 144LL * (unsigned int)(*((_DWORD *)v6 + 1) - 1);
          v10 = (char *)v6 + v9 + 120;
          *(_DWORD *)((char *)v6 + v9 + 48) = 1;
          *(_QWORD *)((char *)v6 + v9 + 56) = *((_QWORD *)v6 + 3);
          *(_QWORD *)((char *)v6 + v9 + 64) = 0x1000000LL - *((_QWORD *)v6 + 3);
          v11 = (char *)L"Microsoft reserved partition" - v10;
          *((_BYTE *)v6 + v9 + 76) = 1;
          *(GUID *)((char *)v6 + v9 + 80) = PARTITION_MSFT_RESERVED_GUID;
          do
          {
            if ( v8 == -2147483610 )
              break;
            v12 = *(_WORD *)&v10[v11];
            if ( !v12 )
              break;
            *(_WORD *)v10 = v12;
            v10 += 2;
            --v8;
          }
          while ( v8 );
          v13 = v10 - 2;
          if ( v8 )
            v13 = v10;
          *(_WORD *)v13 = 0;
          Guid = SC_ENV::CreateGuid((struct _GUID *)((char *)v7 + v9 + 96));
          if ( Guid >= 0 )
          {
            *a2 = v7;
            v7 = 0LL;
          }
          if ( v7 )
            ExFreePoolWithTag(v7, 0);
        }
        else
        {
          Guid = -1073741670;
        }
      }
      if ( P )
        ExFreePoolWithTag(P, 0);
    }
  }
  return (unsigned int)Guid;
}
