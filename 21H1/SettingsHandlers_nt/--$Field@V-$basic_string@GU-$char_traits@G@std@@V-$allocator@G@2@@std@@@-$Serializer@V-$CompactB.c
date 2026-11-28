/*
 * XREFs of ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B2048
 * Callers:
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801B14FC (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801B1794 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B1794.c)
 *     ??$Apply@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B1D38 (--$Apply@USchema@RadialControllerTool@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@V.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E9914 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800EA700 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800EAD18 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::wstring>(
        __int64 **a1,
        unsigned __int16 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  unsigned __int64 v7; // r11
  _QWORD *v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  bool i; // zf
  int v12; // ecx
  int v13; // eax
  __int64 *v14; // rdi
  unsigned int v15; // esi

  v4 = a4;
  if ( *(_DWORD *)(a3 + 80) )
    goto LABEL_20;
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  v7 = *((unsigned int *)v4 + 4);
  v8 = (_QWORD *)(a3 + 144);
  v9 = -1LL;
  if ( *(_QWORD *)(a3 + 160) != -1LL )
    v9 = *(_QWORD *)(a3 + 160);
  if ( *(_QWORD *)(a3 + 168) >= 8uLL )
    v8 = (_QWORD *)*v8;
  v10 = *((unsigned int *)v4 + 4);
  if ( v9 < v7 )
    v10 = v9;
  for ( i = v10 == 0; ; i = --v10 == 0 )
  {
    if ( i )
    {
      v12 = 0;
      goto LABEL_15;
    }
    if ( *(_WORD *)v8 != *(_WORD *)a4 )
      break;
    v8 = (_QWORD *)((char *)v8 + 2);
    a4 = (_QWORD *)((char *)a4 + 2);
  }
  v12 = *(_WORD *)v8 < *(_WORD *)a4 ? -1 : 1;
LABEL_15:
  v13 = v9 != v7;
  if ( v9 < v7 )
    v13 = -1;
  if ( v12 )
    v13 = v12;
  if ( v13 )
  {
LABEL_20:
    v14 = *a1;
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(v14, 18, a2);
    v15 = *((_DWORD *)v4 + 4);
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*v14, v15);
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    bond::OutputMemoryStream<std::allocator<char>>::Write(*v14, (char *)v4, 2 * v15);
  }
  return 0;
}
