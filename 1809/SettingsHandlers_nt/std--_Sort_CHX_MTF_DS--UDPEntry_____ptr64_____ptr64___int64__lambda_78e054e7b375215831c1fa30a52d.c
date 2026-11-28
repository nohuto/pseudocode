/*
 * XREFs of std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802590BC
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802590BC (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d.c)
 *     ?SortEntries@UDPEngine@CHX_MTF_DS@@MEAAXAEAV?$vector@PEAVUDPEntry@CHX_MTF_DS@@V?$allocator@PEAVUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025C070 (-SortEntries@UDPEngine@CHX_MTF_DS@@MEAAXAEAV-$vector@PEAVUDPEntry@CHX_MTF_DS@@V-$allocator@PEAVU.c)
 * Callees:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180257920 (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS--UDPEntry_____ptr6.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__CHX_MTF_DS::UDPEntry_____ptr64_ @ 0x180257EE0 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802590BC (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180259920 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1f.c)
 */

void __fastcall std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v6; // rax
  char *v7; // rbp
  char *v8; // rdi
  char *v9; // r14
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 i; // r14
  char *v13; // rbp
  char *v14; // [rsp+30h] [rbp-28h] BYREF
  char *v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = a4;
  v6 = (a2 - a1) >> 3;
  v7 = a2;
  v8 = a1;
  if ( v6 <= 32 )
    goto LABEL_14;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
      &v14,
      v8,
      v7,
      a4);
    v9 = v15;
    LOBYTE(v10) = v4;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((v14 - v8) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v7 - v15) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___(
        v15,
        v7,
        a3,
        v10);
      v7 = v14;
    }
    else
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___(
        v8,
        v14,
        a3,
        v10);
      v8 = v9;
    }
    v6 = (v7 - v8) >> 3;
  }
  while ( v6 > 32 );
  if ( v6 <= 32 )
  {
LABEL_14:
    if ( v6 > 1 )
      std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__CHX_MTF_DS::UDPEntry_____ptr64_(
        v8,
        v7);
  }
  else
  {
    v11 = (v7 - v8) >> 3;
    if ( v11 > 1 )
    {
      for ( i = v11 / 2;
            i > 0;
            std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
              (__int64)v8,
              i,
              (v7 - v8) >> 3,
              &v16) )
      {
        --i;
        v16 = *(_QWORD *)&v8[8 * i];
      }
      v13 = v7 - 8;
      do
      {
        v16 = *(_QWORD *)v13;
        *(_QWORD *)v13 = *(_QWORD *)v8;
        std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
          (__int64)v8,
          0LL,
          (v13 - v8) >> 3,
          &v16);
        v13 -= 8;
      }
      while ( (__int64)((unsigned __int64)&v13[8LL - (_QWORD)v8] & 0xFFFFFFFFFFFFFFF8uLL) > 8 );
    }
  }
}
