/*
 * XREFs of ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x18029DC60
 * Callers:
 *     ??$_Apply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x180295738 (--$_Apply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadator@U.c)
 *     ??$_Apply@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802957DC (--$_Apply@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialC.c)
 *     ??$_Apply@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x180295880 (--$_Apply@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialCont.c)
 *     ??$_Apply@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x180295924 (--$_Apply@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Requi.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802950D8 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(
        bond::CompactBinaryReader<bond::InputBuffer> *this,
        bool base)
{
  unsigned int length; // [rsp+38h] [rbp+10h] BYREF

  if ( !base && this->m_version == 2 )
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&this->m_input, &length);
}
