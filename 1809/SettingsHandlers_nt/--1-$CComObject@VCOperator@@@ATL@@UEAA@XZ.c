/*
 * XREFs of ??1?$CComObject@VCOperator@@@ATL@@UEAA@XZ @ 0x1802306CC
 * Callers:
 *     ??_E?$CComObject@VCOperator@@@ATL@@UEAAPEAXI@Z @ 0x180230A20 (--_E-$CComObject@VCOperator@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComObject<COperator>::~CComObject<COperator>(COperator *this)
{
  *(_QWORD *)this = &ATL::CComObject<COperator>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  COperator::~COperator(this);
}
