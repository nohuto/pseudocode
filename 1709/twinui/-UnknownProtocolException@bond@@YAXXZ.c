/*
 * XREFs of ?UnknownProtocolException@bond@@YAXXZ @ 0x18029F7F4
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x18029892C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x180298E10 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1802990F4 (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18029A5E4 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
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
