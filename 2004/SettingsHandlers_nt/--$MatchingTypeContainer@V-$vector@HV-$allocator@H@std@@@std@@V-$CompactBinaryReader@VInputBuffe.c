/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801B5DD4
 * Callers:
 *     ??$AssignToVar@V?$vector@HV?$allocator@H@std@@@std@@V?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@To@detail@bond@@IEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@Z @ 0x1801B53E4 (--$AssignToVar@V-$vector@HV-$allocator@H@std@@@std@@V-$value@V-$vector@HV-$allocator@H@std@@@std.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004E200 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800589F8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1800598F4 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180059984 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18005BFF4 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x1801A3F8C (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        _QWORD *a1,
        int a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int64 v4; // rbx
  _BYTE *v8; // rbx
  _BYTE *v9; // r14
  unsigned __int64 v10; // rax
  _BYTE *v11; // rax
  unsigned int *v12; // rdi
  _BYTE *v13; // rbx
  _BYTE *v14; // r14
  unsigned __int64 v15; // rax
  _BYTE *v16; // rax
  _DWORD *v17; // rdi
  _BYTE *v18; // rax
  _BYTE *v19; // r9
  unsigned __int64 v20; // rcx
  _BYTE *v21; // rcx
  _DWORD *v22; // r11
  __int64 v23; // r10
  int v24; // r8d
  unsigned __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26; // [rsp+40h] [rbp-10h]
  char v27; // [rsp+48h] [rbp-8h]
  unsigned int v28; // [rsp+78h] [rbp+28h] BYREF

  v4 = a4;
  switch ( a2 )
  {
    case 14:
      v26 = a3;
      v27 = 0;
      v28 = 0;
      v18 = (_BYTE *)a1[1];
      v19 = (_BYTE *)*a1;
      v20 = (__int64)&v18[-*a1] >> 2;
      if ( v4 >= v20 )
      {
        if ( v4 > v20 )
        {
          std::vector<int>::_Insert_n((__int64)a1, &v25, v18, v4 - v20, (int *)&v28);
          v18 = (_BYTE *)a1[1];
          v19 = (_BYTE *)*a1;
        }
      }
      else
      {
        v21 = &v19[4 * v4];
        if ( v21 == v19 )
        {
          a1[1] = v19;
          v18 = v19;
        }
        else if ( v21 != v18 )
        {
          v18 = &v19[4 * v4];
          a1[1] = v21;
        }
      }
      for ( ; v19 != v18; *v22 = v24 )
      {
        v22 = v19;
        v19 += 4;
        v27 = 0;
        v23 = *(unsigned int *)(a3 + 32);
        if ( *(_DWORD *)(a3 + 24) == (_DWORD)v23 )
          bond::InputBuffer::EofException((bond::InputBuffer *)a3, 1u);
        v24 = *(char *)(v23 + *(_QWORD *)(a3 + 16));
        *(_DWORD *)(a3 + 32) = v23 + 1;
      }
      break;
    case 15:
      v26 = a3;
      v27 = 0;
      v28 = 0;
      v13 = (_BYTE *)a1[1];
      v14 = (_BYTE *)*a1;
      v15 = (__int64)&v13[-*a1] >> 2;
      if ( a4 >= v15 )
      {
        if ( a4 > v15 )
        {
          std::vector<int>::_Insert_n((__int64)a1, &v25, v13, a4 - v15, (int *)&v28);
          v13 = (_BYTE *)a1[1];
          v14 = (_BYTE *)*a1;
        }
      }
      else
      {
        v16 = &v14[4 * a4];
        if ( v16 == v14 )
        {
          a1[1] = v14;
          v13 = v14;
        }
        else if ( v16 != v13 )
        {
          v13 = &v14[4 * a4];
          a1[1] = v16;
        }
      }
      for ( ; v14 != v13; *v17 = (__int16)(((unsigned __int16)v28 >> 1) ^ -(v28 & 1)) )
      {
        v17 = v14;
        v14 += 4;
        v27 = 0;
        bond::InputBuffer::ReadVariableUnsigned<unsigned short>(a3, (unsigned __int16 *)&v28);
      }
      break;
    case 16:
      v26 = a3;
      v27 = 0;
      v28 = 0;
      v8 = (_BYTE *)a1[1];
      v9 = (_BYTE *)*a1;
      v10 = (__int64)&v8[-*a1] >> 2;
      if ( a4 >= v10 )
      {
        if ( a4 > v10 )
        {
          std::vector<int>::_Insert_n((__int64)a1, &v25, v8, a4 - v10, (int *)&v28);
          v8 = (_BYTE *)a1[1];
          v9 = (_BYTE *)*a1;
        }
      }
      else
      {
        v11 = &v9[4 * a4];
        if ( v11 == v9 )
        {
          a1[1] = v9;
          v8 = v9;
        }
        else if ( v11 != v8 )
        {
          v8 = &v9[4 * a4];
          a1[1] = v11;
        }
      }
      for ( ; v9 != v8; *v12 = -(v28 & 1) ^ (v28 >> 1) )
      {
        v12 = (unsigned int *)v9;
        v9 += 4;
        v27 = 0;
        bond::InputBuffer::ReadVariableUnsigned<unsigned int>(a3, &v28);
      }
      break;
    case 17:
      v26 = a3;
      v27 = 0;
      if ( a4 )
      {
        do
        {
          v27 = 0;
          bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>((bond::InputBuffer *)a3, &v25);
          LODWORD(v4) = v4 - 1;
        }
        while ( (_DWORD)v4 );
      }
      break;
    default:
      if ( a4 )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)a3, a2);
          LODWORD(v4) = v4 - 1;
        }
        while ( (_DWORD)v4 );
      }
      break;
  }
}
