/*
 * XREFs of ??1CAcl@ATL@@UEAA@XZ @ 0x18001D3C4
 * Callers:
 *     _GetCustomSecurityDescriptor_::_1_::dtor$2 @ 0x18000D510 (_GetCustomSecurityDescriptor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAcl::~CAcl(void **this)
{
  *this = &ATL::CAcl::`vftable';
  free(this[1]);
}
