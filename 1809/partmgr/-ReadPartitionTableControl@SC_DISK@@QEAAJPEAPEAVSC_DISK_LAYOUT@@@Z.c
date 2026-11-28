/*
 * XREFs of ?ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000656C
 * Callers:
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C00058C0 (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005AC8 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006230 (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Sort@SC_DISK_LAYOUT@@QEAAXXZ @ 0x1C0006614 (-Sort@SC_DISK_LAYOUT@@QEAAXXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C00095F0 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DISK::ReadPartitionTableControl(SC_DISK *this, struct SC_DISK_LAYOUT **a2)
{
  unsigned int i; // esi
  void *v5; // rax
  void *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi

  *a2 = 0LL;
  for ( i = 4096; ; i *= 2 )
  {
    v5 = SC_ENV::Allocate(i);
    v6 = v5;
    if ( !v5 )
      return (unsigned int)-1073741670;
    v7 = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, void *, unsigned int))(*(_QWORD *)this + 16LL))(
           this,
           458832LL,
           0LL,
           0LL,
           v5,
           i);
    v8 = v7;
    if ( v7 >= 0 )
      break;
    if ( v7 != -1073741789 )
      goto LABEL_5;
    ExFreePoolWithTag(v6, 0);
  }
  SC_DISK_LAYOUT::Sort((SC_DISK_LAYOUT *)v6);
  *a2 = (struct SC_DISK_LAYOUT *)v6;
  v6 = 0LL;
LABEL_5:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v8;
}
