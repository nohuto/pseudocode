/*
 * XREFs of ??$Field@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@_N@?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18005951C
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180059630 (--$BasicTypeField@V-$To@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V-$.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004BF40 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

char __fastcall bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::Field<bond::CompactBinaryReader<bond::InputBuffer> &,bool>(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  _BYTE *v8; // rdx

  switch ( a2 )
  {
    case 80:
      v4 = *a4;
      v5 = *(_QWORD *)(a1 + 8);
      *((_BYTE *)a4 + 8) = 0;
      if ( *(_DWORD *)(v4 + 24) == *(_DWORD *)(v4 + 32) )
        bond::InputBuffer::EofException((bond::InputBuffer *)v4, 1u);
      *(_BYTE *)(v5 + 13) = *(_BYTE *)(*(unsigned int *)(v4 + 32) + *(_QWORD *)(v4 + 16));
LABEL_13:
      ++*(_DWORD *)(v4 + 32);
      return 0;
    case 70:
      v4 = *a4;
      v6 = *(_QWORD *)(a1 + 8);
      *((_BYTE *)a4 + 8) = 0;
      if ( *(_DWORD *)(v4 + 24) == *(_DWORD *)(v4 + 32) )
        bond::InputBuffer::EofException((bond::InputBuffer *)v4, 1u);
      *(_BYTE *)(v6 + 12) = *(_BYTE *)(*(unsigned int *)(v4 + 32) + *(_QWORD *)(v4 + 16));
      goto LABEL_13;
    case 10:
      v4 = *a4;
      v7 = *(_QWORD *)(a1 + 8);
      *((_BYTE *)a4 + 8) = 0;
      if ( *(_DWORD *)(v4 + 24) == *(_DWORD *)(v4 + 32) )
        bond::InputBuffer::EofException((bond::InputBuffer *)v4, 1u);
      *(_BYTE *)(v7 + 1) = *(_BYTE *)(*(unsigned int *)(v4 + 32) + *(_QWORD *)(v4 + 16));
      goto LABEL_13;
    case 0:
      v4 = *a4;
      v8 = *(_BYTE **)(a1 + 8);
      *((_BYTE *)a4 + 8) = 0;
      if ( *(_DWORD *)(v4 + 24) == *(_DWORD *)(v4 + 32) )
        bond::InputBuffer::EofException((bond::InputBuffer *)v4, 1u);
      *v8 = *(_BYTE *)(*(unsigned int *)(v4 + 32) + *(_QWORD *)(v4 + 16));
      goto LABEL_13;
  }
  return 0;
}
