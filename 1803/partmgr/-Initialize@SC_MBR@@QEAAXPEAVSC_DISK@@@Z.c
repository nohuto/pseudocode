/*
 * XREFs of ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z @ 0x1C0008E5C
 * Callers:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005954 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00059D4 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmSetPartition @ 0x1C0005CE8 (PmSetPartition.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0007494 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SC_MBR::Initialize(SC_MBR *this, struct SC_DISK *a2)
{
  __int64 v2; // rax
  unsigned int v3; // eax

  *(_QWORD *)this = a2;
  v2 = *((_QWORD *)a2 + 18);
  if ( !v2 || v2 > 1024 )
  {
    *((_QWORD *)a2 + 18) = 1024LL;
    a2 = *(struct SC_DISK **)this;
  }
  v3 = *((_DWORD *)a2 + 39);
  if ( !v3 || v3 > 0xFF )
  {
    *((_DWORD *)a2 + 39) = 255;
    a2 = *(struct SC_DISK **)this;
  }
  if ( (unsigned int)(*((_DWORD *)a2 + 40) - 1) > 0x3E )
    *((_DWORD *)a2 + 40) = 63;
}
