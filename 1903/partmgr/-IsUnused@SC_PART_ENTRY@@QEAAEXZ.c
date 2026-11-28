/*
 * XREFs of ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0005B94
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     ?Sort@SC_DISK_LAYOUT@@QEAAXXZ @ 0x1C0005D28 (-Sort@SC_DISK_LAYOUT@@QEAAXXZ.c)
 *     ?AddPartitionMbr@SC_DISK@@AEAAJ_K0EPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000F840 (-AddPartitionMbr@SC_DISK@@AEAAJ_K0EPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SC_PART_ENTRY::IsUnused(SC_PART_ENTRY *this)
{
  char v1; // dl
  __int64 v2; // rax

  v1 = 0;
  if ( !*(_DWORD *)this )
    return *((_BYTE *)this + 32) == 0;
  if ( *(_DWORD *)this == 1 )
  {
    v2 = *((_QWORD *)this + 4) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v2 )
      v2 = *((_QWORD *)this + 5) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v2 )
      return 1;
  }
  return v1;
}
