/*
 * XREFs of ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00090E4
 * Callers:
 *     PmReadPartitionTable @ 0x1C0008ADC (PmReadPartitionTable.c)
 * Callees:
 *     ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0004DEC (-ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0007084 (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x1C000916C (-ResetPartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000A678 (-ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z @ 0x1C000AD04 (-Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z.c)
 */

__int64 __fastcall SC_DISK::ReadPartitionTable(SC_DISK *this, struct SC_DISK_LAYOUT **a2)
{
  int v3; // r8d
  int v5; // r8d
  __int64 result; // rax
  SC_DISK *v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 62);
  if ( !v3 )
    goto LABEL_7;
  v5 = v3 - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v7 = this;
      return SC_RAW::ReadPartitionTable((SC_RAW *)&v7, a2);
    }
    else
    {
      return 3221225659LL;
    }
  }
  else
  {
    v7 = this;
    result = SC_GPT::ReadPartitionTable((SC_GPT *)&v7, a2);
    if ( (int)result < 0 )
    {
      result = SC_DISK::ResetPartitionCache(this);
      if ( (int)result >= 0 )
      {
LABEL_7:
        SC_MBR::Initialize((SC_MBR *)&v7, this);
        return SC_MBR::ReadPartitionTable((SC_MBR *)&v7, a2);
      }
    }
  }
  return result;
}
