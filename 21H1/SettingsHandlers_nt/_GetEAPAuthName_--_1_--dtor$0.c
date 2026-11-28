/*
 * XREFs of _GetEAPAuthName_::_1_::dtor$0 @ 0x180246232
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetEAPAuthName_::_1_::dtor_0(__int64 a1, struct _EAP_METHOD_INFO_ARRAY *a2)
{
  wil::unique_struct<_EAP_METHOD_INFO_ARRAY,void (*)(_EAP_METHOD_INFO_ARRAY *),&void wil::details::FreeEapMethodInfoArray(_EAP_METHOD_INFO_ARRAY *),std::nullptr_t,0>::~unique_struct<_EAP_METHOD_INFO_ARRAY,void (*)(_EAP_METHOD_INFO_ARRAY *),&void wil::details::FreeEapMethodInfoArray(_EAP_METHOD_INFO_ARRAY *),std::nullptr_t,0>(
    (wil::details *)&a2[6].pEapMethods,
    a2);
}
