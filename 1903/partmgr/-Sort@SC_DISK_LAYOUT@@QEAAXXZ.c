/*
 * XREFs of ?Sort@SC_DISK_LAYOUT@@QEAAXXZ @ 0x1C0005D28
 * Callers:
 *     ?ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005C80 (-ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0005B94 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 */

void __fastcall SC_DISK_LAYOUT::Sort(SC_DISK_LAYOUT *this)
{
  unsigned int v2; // r9d
  __int64 v3; // r14
  char *v4; // rbx
  SC_PART_ENTRY *v5; // rsi
  unsigned int v6; // r9d
  __int64 v7; // r10
  unsigned int v8; // r11d
  SC_PART_ENTRY *v9; // rcx
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-A8h]
  __int128 v13; // [rsp+30h] [rbp-98h]
  __int128 v14; // [rsp+40h] [rbp-88h]
  __int128 v15; // [rsp+50h] [rbp-78h]
  __int128 v16; // [rsp+60h] [rbp-68h]
  __int128 v17; // [rsp+70h] [rbp-58h]
  __int128 v18; // [rsp+80h] [rbp-48h]
  __int128 v19; // [rsp+90h] [rbp-38h]
  __int128 v20; // [rsp+A0h] [rbp-28h]

  v2 = *((_DWORD *)this + 1);
  if ( !*(_DWORD *)this && v2 >= 4 )
    v2 = 4;
  if ( v2 )
  {
    v3 = v2;
    v4 = (char *)this + 48;
    v5 = (SC_DISK_LAYOUT *)((char *)this + 48);
    do
    {
      if ( !SC_PART_ENTRY::IsUnused(v5) )
      {
        if ( v8 < v6 )
        {
          v9 = (SC_DISK_LAYOUT *)((char *)this + 144 * v8 + 48);
          v10 = v6 - v8;
          do
          {
            if ( !SC_PART_ENTRY::IsUnused(v9) && *(_QWORD *)(v11 + 8) < *(_QWORD *)(v7 + 8) )
              v7 = v11;
            v9 = (SC_PART_ENTRY *)(v11 + 144);
            --v10;
          }
          while ( v10 );
        }
        if ( *(_QWORD *)(v7 + 8) < *((_QWORD *)v4 + 1) )
        {
          v12 = *(_OWORD *)v4;
          v13 = *((_OWORD *)v4 + 1);
          v14 = *((_OWORD *)v4 + 2);
          v15 = *((_OWORD *)v4 + 3);
          v16 = *((_OWORD *)v4 + 4);
          v17 = *((_OWORD *)v4 + 5);
          v18 = *((_OWORD *)v4 + 6);
          v19 = *((_OWORD *)v4 + 7);
          v20 = *((_OWORD *)v4 + 8);
          *(_OWORD *)v4 = *(_OWORD *)v7;
          *((_OWORD *)v4 + 1) = *(_OWORD *)(v7 + 16);
          *((_OWORD *)v4 + 2) = *(_OWORD *)(v7 + 32);
          *((_OWORD *)v4 + 3) = *(_OWORD *)(v7 + 48);
          *((_OWORD *)v4 + 4) = *(_OWORD *)(v7 + 64);
          *((_OWORD *)v4 + 5) = *(_OWORD *)(v7 + 80);
          *((_OWORD *)v4 + 6) = *(_OWORD *)(v7 + 96);
          *((_OWORD *)v4 + 7) = *(_OWORD *)(v7 + 112);
          *((_OWORD *)v4 + 8) = *(_OWORD *)(v7 + 128);
          *(_OWORD *)v7 = v12;
          *(_OWORD *)(v7 + 16) = v13;
          *(_OWORD *)(v7 + 32) = v14;
          *(_OWORD *)(v7 + 48) = v15;
          *(_OWORD *)(v7 + 64) = v16;
          *(_OWORD *)(v7 + 80) = v17;
          *(_OWORD *)(v7 + 96) = v18;
          *(_OWORD *)(v7 + 112) = v19;
          *(_OWORD *)(v7 + 128) = v20;
          v4[28] = 1;
          *(_BYTE *)(v7 + 28) = 1;
        }
      }
      v5 = (SC_PART_ENTRY *)((char *)v5 + 144);
      v4 += 144;
      --v3;
    }
    while ( v3 );
  }
}
