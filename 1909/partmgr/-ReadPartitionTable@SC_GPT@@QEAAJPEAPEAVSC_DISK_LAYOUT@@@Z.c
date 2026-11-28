/*
 * XREFs of ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006884
 * Callers:
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0005F00 (-SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000914C (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAU_GPT_ENTRY@@@Z @ 0x1C0006AD4 (-ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAU_GPT_ENTRY@@@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C0006BF0 (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1C00092E0 (-IsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C000965C (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     ?Free@SC_ENV@@SAXPEAX@Z @ 0x1C000D130 (-Free@SC_ENV@@SAXPEAX@Z.c)
 */

__int64 __fastcall SC_GPT::ReadPartitionTable(SC_GPT *this, struct SC_DISK_LAYOUT **a2)
{
  __int64 v3; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  int Header; // esi
  __int64 v9; // rdx
  int v10; // ecx
  unsigned int v11; // ecx
  size_t v12; // rbp
  char *v13; // rax
  char *v14; // rbx
  struct _GPT_ENTRY *v15; // r10
  __int64 v17; // rbp
  unsigned int v18; // r11d
  __int64 v19; // r9
  int v20; // r11d
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // ecx
  struct _GPT_ENTRY *v24; // [rsp+40h] [rbp+8h] BYREF

  v24 = 0LL;
  v3 = *(_QWORD *)this;
  *a2 = 0LL;
  v5 = *(_QWORD *)(v3 + 256);
  v6 = 2 - ((*(_BYTE *)(v3 + 192) & 1) != 0);
  v7 = 0;
  do
  {
    Header = SC_GPT::ReadHeader(this, v7, (struct GPT_HEADER *)v5);
    if ( Header >= 0 )
    {
      Header = SC_GPT::ReadEntries(this, (struct GPT_HEADER *)v5, &v24);
      if ( Header >= 0 )
        goto LABEL_6;
    }
    ++v7;
  }
  while ( v7 < v6 );
  if ( Header < 0 )
  {
LABEL_13:
    v15 = v24;
    goto LABEL_14;
  }
LABEL_6:
  v9 = *(_QWORD *)this;
  v10 = *(_DWORD *)(*(_QWORD *)this + 192LL);
  if ( (v10 & 1) != 0 || v7 || *(_QWORD *)(v5 + 32) == *(_QWORD *)(v9 + 240) - 1LL )
    v11 = v10 & 0xFFFFFFFD;
  else
    v11 = v10 | 2;
  *(_DWORD *)(v9 + 192) = v11;
  v12 = (unsigned int)(144 * *(_DWORD *)(v5 + 80) + 48);
  v13 = (char *)SC_ENV::Allocate(v12);
  v14 = v13;
  if ( !v13 )
  {
    Header = -1073741670;
    goto LABEL_13;
  }
  memset(v13, 0, v12);
  v15 = v24;
  v17 = 0LL;
  *(_DWORD *)v14 = 1;
  v18 = 0;
  *(_OWORD *)(v14 + 8) = *(_OWORD *)(v5 + 56);
  *((_QWORD *)v14 + 3) = *(_QWORD *)(v5 + 40) << *(_DWORD *)(*(_QWORD *)this + 232LL);
  *((_QWORD *)v14 + 4) = (*(_QWORD *)(v5 + 48) - *(_QWORD *)(v5 + 40) + 1LL) << *(_DWORD *)(*(_QWORD *)this + 232LL);
  for ( *((_DWORD *)v14 + 10) = *(_DWORD *)(v5 + 80); v18 < *(_DWORD *)(v5 + 80); v18 = v20 + 1 )
  {
    if ( !(unsigned int)IsEqualGUID((const struct _GUID *)v15 + 8 * (unsigned __int64)v18, &GUID_NULL) )
    {
      v21 = 18 * v17;
      *(_DWORD *)&v14[8 * v21 + 48] = 1;
      *(_QWORD *)&v14[8 * v21 + 56] = *(_QWORD *)(v19 + 32) << *(_DWORD *)(*(_QWORD *)this + 232LL);
      v22 = *(_QWORD *)(v19 + 40) - *(_QWORD *)(v19 + 32) + 1LL;
      v23 = *(_DWORD *)(*(_QWORD *)this + 232LL);
      *(_DWORD *)&v14[8 * v21 + 72] = -1;
      *(_QWORD *)&v14[8 * v21 + 64] = v22 << v23;
      v17 = (unsigned int)(v17 + 1);
      *(_OWORD *)&v14[8 * v21 + 80] = *(_OWORD *)v19;
      *(_OWORD *)&v14[8 * v21 + 96] = *(_OWORD *)(v19 + 16);
      *(_QWORD *)&v14[8 * v21 + 112] = *(_QWORD *)(v19 + 48);
      *(_OWORD *)&v14[8 * v21 + 120] = *(_OWORD *)(v19 + 56);
      *(_OWORD *)&v14[8 * v21 + 136] = *(_OWORD *)(v19 + 72);
      *(_OWORD *)&v14[8 * v21 + 152] = *(_OWORD *)(v19 + 88);
      *(_OWORD *)&v14[8 * v21 + 168] = *(_OWORD *)(v19 + 104);
      *(_QWORD *)&v14[8 * v21 + 184] = *(_QWORD *)(v19 + 120);
    }
  }
  *((_DWORD *)v14 + 1) = v17;
  *a2 = (struct SC_DISK_LAYOUT *)v14;
LABEL_14:
  if ( v15 )
    SC_ENV::Free(v15);
  return (unsigned int)Header;
}
