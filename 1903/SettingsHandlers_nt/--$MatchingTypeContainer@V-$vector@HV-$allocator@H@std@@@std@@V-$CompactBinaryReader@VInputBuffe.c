/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801CA608
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801C9A80 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800D09B8 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800D0B58 (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800D0BD8 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800D51A4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801C9950 (--$Deserialize@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801C999C (--$Deserialize@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ?resize@?$vector@HV?$allocator@H@std@@@std@@QEAAX_KAEBH@Z @ 0x1801D7CE0 (-resize@-$vector@HV-$allocator@H@std@@@std@@QEAAX_KAEBH@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  _DWORD *v8; // r15
  _DWORD *k; // rdi
  _DWORD *v10; // r14
  _DWORD *j; // rdi
  _DWORD *v12; // r14
  _DWORD *i; // rdi
  bond::InputBuffer *v14; // [rsp+28h] [rbp-18h] BYREF
  char v15; // [rsp+30h] [rbp-10h]
  int v16; // [rsp+68h] [rbp+28h] BYREF

  v4 = a4;
  switch ( a2 )
  {
    case 14:
      v14 = a3;
      v15 = 0;
      v16 = 0;
      std::vector<int>::resize(a1, a4, &v16, (unsigned int)(a2 - 14), -2LL);
      v12 = *(_DWORD **)(a1 + 8);
      for ( i = *(_DWORD **)a1; i != v12; ++i )
        bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(
          (__int64 *)&v14,
          i);
      if ( v15 )
        bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>(v14);
      break;
    case 15:
      v14 = a3;
      v15 = 0;
      v16 = 0;
      std::vector<int>::resize(a1, a4, &v16, (unsigned int)(a2 - 15), -2LL);
      v10 = *(_DWORD **)(a1 + 8);
      for ( j = *(_DWORD **)a1; j != v10; ++j )
        bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>((__int64)&v14, j);
      if ( v15 )
        bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(v14);
      break;
    case 16:
      v14 = a3;
      v15 = 0;
      v16 = 0;
      std::vector<int>::resize(a1, a4, &v16, (unsigned int)(a2 - 16), -2LL);
      v8 = *(_DWORD **)(a1 + 8);
      for ( k = *(_DWORD **)a1; k != v8; ++k )
      {
        v15 = 0;
        bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(a3, k);
      }
      break;
    case 17:
      v14 = a3;
      v15 = 0;
      if ( a4 )
      {
        do
        {
          v15 = 0;
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, 17);
          --v4;
        }
        while ( v4 );
      }
      break;
    default:
      if ( a4 )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, a2);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}
