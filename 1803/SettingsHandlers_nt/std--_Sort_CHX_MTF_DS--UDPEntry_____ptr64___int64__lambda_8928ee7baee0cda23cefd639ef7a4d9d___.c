/*
 * XREFs of std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x18025926C
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x18025926C (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18025BC0C (-UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_ @ 0x180257E40 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__C.c)
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180258160 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7baee0.c)
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180258AF8 (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_8928ee7baee0cda23ce.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x18025926C (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180259D28 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9.c)
 */

void __fastcall std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        struct CHX_MTF_DS::UDPEntry *a1,
        struct CHX_MTF_DS::UDPEntry *a2,
        __int64 a3,
        char a4)
{
  struct CHX_MTF_DS::UDPEntry *v4; // rdi
  signed __int64 v7; // r9
  struct CHX_MTF_DS::UDPEntry *v8; // rbp
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  struct CHX_MTF_DS::UDPEntry *v11; // [rsp+30h] [rbp-18h] BYREF
  struct CHX_MTF_DS::UDPEntry *v12; // [rsp+38h] [rbp-10h]

  v4 = a2;
  v7 = a2 - a1;
  v8 = a1;
  v9 = (a2 - a1) / 120;
  if ( v9 <= 32 )
    goto LABEL_12;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(v7) = a4;
    std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      &v11,
      v8,
      v4,
      v7);
    v10 = 0x8888888888888889uLL;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v10) = a4;
    if ( (v11 - v8) / 120 >= (v4 - v12) / 120 )
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(v12, v4, a3, v10);
      v4 = v11;
    }
    else
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(v8, v11, a3, v10);
      v8 = v12;
    }
    v9 = (v4 - v8) / 120;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_12:
    if ( v9 > 1 )
      std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_(
        v8,
        v4);
  }
  else if ( (v4 - v8) / 120 > 1 )
  {
    std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      (__int64)v8,
      (__int64)v4);
    do
    {
      std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        (__int64)v8,
        (__int64)v4);
      v4 = (struct CHX_MTF_DS::UDPEntry *)((char *)v4 - 120);
    }
    while ( (v4 - v8) / 120 > 1 );
  }
}
