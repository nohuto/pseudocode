/*
 * XREFs of ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000544C
 * Callers:
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0004E84 (-SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0007494 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAU_GPT_ENTRY@@@Z @ 0x1C0004D38 (-ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAU_GPT_ENTRY@@@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C0004DCC (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0004F68 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0008210 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     memset @ 0x1C000A640 (memset.c)
 */

__int64 __fastcall SC_GPT::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2)
{
  struct _GPT_ENTRY *v2; // rbp
  int Header; // esi
  char v4; // r13
  unsigned int v5; // edi
  __int64 v8; // rbx
  unsigned int v9; // r15d
  SC_DISK *v10; // rcx
  size_t v11; // r15
  char *v12; // rax
  char *v13; // rdi
  __int64 v14; // r11
  unsigned int v15; // r10d
  char *v16; // r9
  __int64 v17; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // ecx
  unsigned int v22; // r8d
  struct _GPT_ENTRY *v23; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  Header = 0;
  *a2 = 0LL;
  v4 = 0;
  v23 = 0LL;
  v5 = 0;
  v8 = *((_QWORD *)*this + 24);
  v9 = ((*((_DWORD *)*this + 32) & 1) == 0) + 1;
  if ( ((*((_DWORD *)*this + 32) & 1) == 0) == -1 )
  {
LABEL_5:
    v10 = *this;
    if ( (*((_DWORD *)*this + 32) & 1) == 0 && !v5 && *(_QWORD *)(v8 + 32) != *((_QWORD *)v10 + 22) - 1LL )
    {
      v4 = 1;
      v22 = (~(*((_DWORD *)v10 + 41) - 1) & (unsigned int)(*(_DWORD *)(v8 + 80) * *(_DWORD *)(v8 + 84)
                                                         + *((_DWORD *)v10 + 41)
                                                         - 1)) >> *((_DWORD *)v10 + 43);
      *(_QWORD *)(v8 + 40) = v22 + 2;
      *(_QWORD *)(v8 + 48) = *((_QWORD *)*this + 22) - v22 - 2LL;
    }
    v11 = (unsigned int)(144 * *(_DWORD *)(v8 + 80) + 48);
    v12 = (char *)SC_ENV::Allocate(v11);
    v13 = v12;
    if ( v12 )
    {
      memset(v12, 0, (unsigned int)v11);
      v14 = 0LL;
      *(_DWORD *)v13 = 1;
      v15 = 0;
      *(_OWORD *)(v13 + 8) = *(_OWORD *)(v8 + 56);
      *((_QWORD *)v13 + 3) = *(_QWORD *)(v8 + 40) << *((_DWORD *)*this + 43);
      *((_QWORD *)v13 + 4) = (*(_QWORD *)(v8 + 48) - *(_QWORD *)(v8 + 40) + 1LL) << *((_DWORD *)*this + 43);
      for ( *((_DWORD *)v13 + 10) = *(_DWORD *)(v8 + 80); v15 < *(_DWORD *)(v8 + 80); ++v15 )
      {
        v16 = (char *)v2 + 128 * (unsigned __int64)v15;
        v17 = *(_QWORD *)v16 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)v16 == *(_QWORD *)&GUID_NULL.Data1 )
          v17 = *((_QWORD *)v16 + 1) - *(_QWORD *)GUID_NULL.Data4;
        if ( v17 )
        {
          v19 = 18 * v14;
          *(_DWORD *)&v13[8 * v19 + 48] = 1;
          *(_QWORD *)&v13[8 * v19 + 56] = *((_QWORD *)v16 + 4) << *((_DWORD *)*this + 43);
          v20 = *((_QWORD *)v16 + 5) - *((_QWORD *)v16 + 4) + 1LL;
          v21 = *((_DWORD *)*this + 43);
          *(_DWORD *)&v13[8 * v19 + 72] = -1;
          *(_QWORD *)&v13[8 * v19 + 64] = v20 << v21;
          v14 = (unsigned int)(v14 + 1);
          *(_OWORD *)&v13[8 * v19 + 80] = *(_OWORD *)v16;
          *(_OWORD *)&v13[8 * v19 + 96] = *((_OWORD *)v16 + 1);
          *(_QWORD *)&v13[8 * v19 + 112] = *((_QWORD *)v16 + 6);
          *(_OWORD *)&v13[8 * v19 + 120] = *(_OWORD *)(v16 + 56);
          *(_OWORD *)&v13[8 * v19 + 136] = *(_OWORD *)(v16 + 72);
          *(_OWORD *)&v13[8 * v19 + 152] = *(_OWORD *)(v16 + 88);
          *(_OWORD *)&v13[8 * v19 + 168] = *(_OWORD *)(v16 + 104);
          *(_QWORD *)&v13[8 * v19 + 184] = *((_QWORD *)v16 + 15);
        }
      }
      *((_DWORD *)v13 + 1) = v14;
      if ( v4 )
        SC_GPT::WritePartitionTable(this, (struct SC_DISK_LAYOUT *)v13, 0);
      *a2 = (struct SC_DISK_LAYOUT *)v13;
    }
    else
    {
      Header = -1073741670;
    }
  }
  else
  {
    do
    {
      Header = SC_GPT::ReadHeader(this, v5, (struct GPT_HEADER *)v8);
      if ( Header >= 0 )
      {
        Header = SC_GPT::ReadEntries(this, (struct GPT_HEADER *)v8, &v23);
        if ( Header >= 0 )
          goto LABEL_4;
      }
      ++v5;
    }
    while ( v5 < v9 );
    if ( Header >= 0 )
    {
LABEL_4:
      v2 = v23;
      goto LABEL_5;
    }
    v2 = v23;
  }
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return (unsigned int)Header;
}
