/*
 * XREFs of ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000A678
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00090E4 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0010764 (-SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x1C00081C8 (-CheckSum@MBR_HEADER@@QEAAKXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0009208 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C00095F0 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     ?Validate@MBR_ENTRY@@QEAAEK_K@Z @ 0x1C000A878 (-Validate@MBR_ENTRY@@QEAAEK_K@Z.c)
 *     memmove @ 0x1C000B600 (memmove.c)
 *     memset @ 0x1C000B940 (memset.c)
 */

__int64 __fastcall SC_MBR::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2)
{
  unsigned __int8 *v2; // r13
  unsigned int v3; // r12d
  const __m128i *v4; // rbp
  unsigned int v5; // r15d
  unsigned int v6; // edi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // r14
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned int v14; // eax
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // ecx
  char v19; // al
  char v20; // al
  unsigned int v22; // eax
  unsigned int v23; // r14d
  char *v24; // rsi
  int Sectors; // [rsp+20h] [rbp-68h]
  unsigned int v26; // [rsp+24h] [rbp-64h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  char v30; // [rsp+A0h] [rbp+18h]
  unsigned int v31; // [rsp+A8h] [rbp+20h]
  unsigned int v32; // [rsp+A8h] [rbp+20h]

  v2 = 0LL;
  v30 = 0;
  Sectors = 0;
  v3 = 0;
  v31 = 0;
  v4 = (const __m128i *)*((_QWORD *)*this + 32);
  v5 = 0;
  v6 = 0;
  *a2 = 0LL;
  v7 = SC_ENV::Allocate(0x270uLL);
  v8 = v7;
  if ( !v7 )
    return (unsigned int)-1073741670;
  memset(v7, 0, 0x270uLL);
  *v8 = 0;
  v8[2] = v4[27].m128i_i32[2];
  v8[3] = MBR_HEADER::CheckSum(v4);
  if ( v4[31].m128i_i16[7] != -21931 )
    goto LABEL_17;
  v9 = &v4[28].m128i_u8[2];
  while ( 2 )
  {
    v10 = v9;
    v11 = v31;
    v27 = 4LL;
    v12 = 4LL;
    v26 = v3;
    do
    {
      v13 = 18LL * v5;
      if ( *v10 == 5 || *v10 == 15 )
      {
        if ( v2 )
        {
          v20 = 1;
          v30 = 1;
          goto LABEL_14;
        }
        v2 = v10 - 4;
        v14 = v3;
      }
      else
      {
        v14 = v11;
      }
      v32 = v14;
      if ( MBR_ENTRY::Validate((MBR_ENTRY *)(v10 - 4), v14, *((_QWORD *)*this + 30)) )
      {
        v8[36 * v5 + 12] = 0;
        v15 = (v32 + (unsigned __int64)*((unsigned int *)v10 + 1)) << *((_DWORD *)*this + 59);
        *(_QWORD *)&v8[36 * v5 + 14] = v15;
        v16 = *((unsigned int *)v10 + 2);
        v17 = *((_DWORD *)*this + 59);
        v8[36 * v5 + 18] = -1;
        *(_QWORD *)&v8[36 * v5 + 16] = v16 << v17;
        LOBYTE(v8[36 * v5 + 20]) = *v10;
        BYTE1(v8[36 * v5 + 20]) = *(v10 - 4) == 0x80;
        if ( *v10 > 0xFu || (v18 = 32801, v19 = 0, !_bittest(&v18, *v10)) )
          v19 = 1;
        BYTE2(v8[36 * v5++ + 20]) = v19;
        v8[2 * v13 + 21] = *((_DWORD *)v10 + 1);
        v8[2 * v13 + 22] = v8[2];
        v20 = v30;
        v8[2 * v13 + 23] = 0;
        *(_QWORD *)&v8[2 * v13 + 24] = v15;
      }
      else
      {
        v20 = 1;
        v30 = 1;
      }
      v12 = v27;
LABEL_14:
      v10 += 16;
      v27 = --v12;
    }
    while ( v12 );
    v6 = Sectors;
    if ( !v20 && v2 )
    {
      v22 = *((_DWORD *)v2 + 2);
      v2 = 0LL;
      v23 = v22 + v3;
      v3 = v22;
      v31 = v23;
      if ( v26 )
        v3 = v26;
      v24 = (char *)SC_ENV::Allocate(144 * v5 + 624);
      if ( v24 )
      {
        memmove(v24, v8, (int)(144 * v5 + 48));
        memset(&v24[144 * v5 + 48], 0, 0x240uLL);
        ExFreePoolWithTag(v8, 0);
        v8 = v24;
        Sectors = SC_DISK::ReadSectors(*this, 1, v23, 0LL);
        v6 = Sectors;
        if ( Sectors >= 0 )
        {
          v9 = &v4[28].m128i_u8[2];
          if ( v4[31].m128i_i16[7] != -21931 )
            goto LABEL_17;
          continue;
        }
      }
      else
      {
        v6 = -1073741670;
      }
      if ( v8 )
        ExFreePoolWithTag(v8, 0);
    }
    else
    {
LABEL_17:
      v8[1] = (v5 + 3) & 0xFFFFFFFC;
      *a2 = (struct SC_DISK_LAYOUT *)v8;
    }
    return v6;
  }
}
