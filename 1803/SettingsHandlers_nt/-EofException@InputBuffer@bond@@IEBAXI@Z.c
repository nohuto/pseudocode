/*
 * XREFs of ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180106484
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180102D04 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$RequiredFieldV.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1801035E4 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x180107920 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F5674 (--$Deserialize@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801F6B10 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1801047F4 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x180104D74 (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x180105BE8 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x180105C48 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::InputBuffer::EofException(bond::InputBuffer *this, int a2)
{
  _QWORD *v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD pExceptionObject[7]; // [rsp+28h] [rbp-4A0h] BYREF
  _QWORD v13[138]; // [rsp+60h] [rbp-468h] BYREF

  v4 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v13);
  v5 = *((_DWORD *)this + 6);
  v6 = bond::detail::basic_string_stream<1024>::operator<<((__int64)v4, "Read out of bounds: ");
  v7 = bond::detail::basic_string_stream<1024>::operator<<(v6, a2);
  v8 = bond::detail::basic_string_stream<1024>::operator<<(v7, " bytes requested, offset: ");
  v9 = bond::detail::basic_string_stream<1024>::operator<<(v8, *((_DWORD *)this + 8));
  v10 = bond::detail::basic_string_stream<1024>::operator<<(v9, ", length: ");
  v11 = bond::detail::basic_string_stream<1024>::operator<<(v10, v5);
  bond::Exception::Exception((bond::Exception *)pExceptionObject, *(char **)(v11 + 1048));
  pExceptionObject[0] = &bond::StreamException::`vftable';
  throw (bond::StreamException *)pExceptionObject;
}
