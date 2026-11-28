/*
 * XREFs of ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C000655C
 * Callers:
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0005C8C (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00061AC (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0009E88 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     RtlComputeCrc32_0 @ 0x1C000B945 (RtlComputeCrc32_0.c)
 */

__int64 __fastcall SC_GPT::ReadHeader(SC_DISK **this, int a2, struct GPT_HEADER *a3)
{
  SC_DISK *v4; // rcx
  unsigned __int64 v6; // rbx
  int Sectors; // esi
  int v8; // ebx
  ULONG v9; // eax

  v4 = *this;
  if ( a2 )
    v6 = *((_QWORD *)v4 + 30) - 1LL;
  else
    v6 = 1LL;
  Sectors = SC_DISK::ReadSectors(v4, 1u, v6, a3);
  if ( Sectors >= 0 )
  {
    Sectors = -1073741774;
    if ( *(_QWORD *)a3 == 0x5452415020494645LL
      && *((_DWORD *)a3 + 2) == 0x10000
      && *((_DWORD *)a3 + 3) == 92
      && *((_DWORD *)a3 + 21) == 128
      && (unsigned int)(*((_DWORD *)a3 + 20) - 1) <= 0x3FF
      && *((_QWORD *)a3 + 3) == v6 )
    {
      v8 = *((_DWORD *)a3 + 4);
      *((_DWORD *)a3 + 4) = 0;
      v9 = RtlComputeCrc32_0(0, (PUCHAR)a3, 0x5Cu);
      *((_DWORD *)a3 + 4) = v8;
      if ( v9 == v8 )
        return *((_QWORD *)a3 + 5) < (unsigned __int64)(((-*((_DWORD *)*this + 57) & (unsigned int)(*((_DWORD *)*this + 57)
                                                                                                  + *((_DWORD *)a3 + 20) * *((_DWORD *)a3 + 21)
                                                                                                  - 1)) >> *((_DWORD *)*this + 58))
                                                      + 2)
             ? 0xC0000032
             : 0;
    }
  }
  return (unsigned int)Sectors;
}
