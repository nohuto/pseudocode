/*
 * XREFs of ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18029122C
 * Callers:
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x180288494 (--$Deserialize@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1802890A8 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802890E4 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x180292910 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18028DC28 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18028DFA0 (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x18028F66C (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18028F6D8 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::InputBuffer::EofException(bond::InputBuffer *this, unsigned int size)
{
  unsigned int m_length; // edi
  bond::detail::basic_string_stream<1024> *v5; // rax
  bond::detail::basic_string_stream<1024> *v6; // rax
  bond::detail::basic_string_stream<1024> *v7; // rax
  bond::detail::basic_string_stream<1024> *v8; // rax
  bond::detail::basic_string_stream<1024> *v9; // rax
  bond::detail::basic_string_stream<1024> *v10; // rax
  bond::detail::basic_string_stream<1024> *v11; // rax
  bond::Exception pExceptionObject; // [rsp+28h] [rbp-4A0h] BYREF
  bond::detail::basic_string_stream<1024> v13; // [rsp+60h] [rbp-468h] BYREF

  bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(&v13);
  m_length = this->m_blob.m_length;
  v6 = bond::detail::basic_string_stream<1024>::operator<<(v5, "Read out of bounds: ");
  v7 = bond::detail::basic_string_stream<1024>::operator<<(v6, size);
  v8 = bond::detail::basic_string_stream<1024>::operator<<(v7, " bytes requested, offset: ");
  v9 = bond::detail::basic_string_stream<1024>::operator<<(v8, this->m_pointer);
  v10 = bond::detail::basic_string_stream<1024>::operator<<(v9, ", length: ");
  v11 = bond::detail::basic_string_stream<1024>::operator<<(v10, m_length);
  bond::Exception::Exception(&pExceptionObject, v11->buffer._Myfirst);
  pExceptionObject.__vftable = (bond::Exception_vtbl *)bond::StreamException::`vftable';
  throw (bond::StreamException *)&pExceptionObject;
}
