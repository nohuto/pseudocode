/*
 * XREFs of _DataObj_GetString_::_1_::dtor$0 @ 0x1801E548D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DataObj_GetString_::_1_::dtor_0(__int64 a1, STGMEDIUM *a2)
{
  wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>(a2 + 2);
}
