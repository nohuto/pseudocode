/*
 * XREFs of ?AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAGPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00060B8
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005AC8 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@@Z.c)
 * Callees:
 *     ?AddPartitionGpt@SC_DISK@@AEAAJ_K0U_GUID@@PEAGPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000615C (-AddPartitionGpt@SC_DISK@@AEAAJ_K0U_GUID@@PEAGPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x1C00067CC (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 *     ?AddPartitionMbr@SC_DISK@@AEAAJ_K0EPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000FE60 (-AddPartitionMbr@SC_DISK@@AEAAJ_K0EPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 */

__int64 __fastcall SC_DISK::AddPartition(
        SC_DISK *this,
        struct _GUID *a2,
        __int64 a3,
        unsigned __int16 *a4,
        struct SC_DISK_LAYOUT **a5)
{
  unsigned int v6; // ebx
  struct SC_DISK_LAYOUT *v9; // rdi
  unsigned __int64 LargestFreeRun; // r8
  unsigned __int8 v11; // r9
  SC_DISK *v12; // rcx
  unsigned __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0;
  v15 = 0LL;
  v9 = *a5;
  LargestFreeRun = SC_DISK::FindLargestFreeRun(this, *a5, &v15);
  if ( !LargestFreeRun )
    return (unsigned int)-1070071789;
  v12 = (SC_DISK *)*(unsigned int *)v9;
  if ( !(_DWORD)v12 )
    return (unsigned int)SC_DISK::AddPartitionMbr(this, v15, LargestFreeRun, v11, a5);
  if ( (_DWORD)v12 == 1 )
  {
    v16 = *a2;
    return (unsigned int)SC_DISK::AddPartitionGpt(v12, v15, LargestFreeRun, &v16, a4, a5);
  }
  return v6;
}
