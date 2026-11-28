/*
 * XREFs of ??1CMRUEnumHandlers@@QEAA@XZ @ 0x180223FC8
 * Callers:
 *     _CAssocProgidElement::_GetUserChoice_::_1_::dtor$0 @ 0x18013C421 (_CAssocProgidElement--_GetUserChoice_--_1_--dtor$0.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$5 @ 0x18013C501 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$5.c)
 * Callees:
 *     FreeMRUList @ 0x1800C9880 (FreeMRUList.c)
 */

void __fastcall CMRUEnumHandlers::~CMRUEnumHandlers(CMRUEnumHandlers *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    FreeMRUList(v1);
}
