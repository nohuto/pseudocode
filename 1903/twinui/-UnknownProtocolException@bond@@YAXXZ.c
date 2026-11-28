/*
 * XREFs of ?UnknownProtocolException@bond@@YAXXZ @ 0x1802945D0
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18028D5AC (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18028DC28 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18028DFA0 (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18028F6D8 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::UnknownProtocolException(bond *this)
{
  bond::detail::basic_string_stream<1024> *v1; // rax
  bond::detail::basic_string_stream<1024> *v2; // rax
  bond::Exception pExceptionObject; // [rsp+28h] [rbp-4A0h] BYREF
  bond::detail::basic_string_stream<1024> v4; // [rsp+60h] [rbp-468h] BYREF

  bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(&v4);
  v2 = bond::detail::basic_string_stream<1024>::operator<<(v1, "Unmarshaling failed: unsupported protocol");
  bond::Exception::Exception(&pExceptionObject, v2->buffer._Myfirst);
  pExceptionObject.__vftable = (bond::Exception_vtbl *)bond::StreamException::`vftable';
  throw (bond::CoreException *)&pExceptionObject;
}
