/*
 * XREFs of ??1?$CComObject@VCConnectionInfoList@@@ATL@@UEAA@XZ @ 0x180205F7C
 * Callers:
 *     ??_E?$CComObject@VCConnectionInfoList@@@ATL@@UEAAPEAXI@Z @ 0x1802060E0 (--_E-$CComObject@VCConnectionInfoList@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComObject<CConnectionInfoList>::~CComObject<CConnectionInfoList>(CConnectionInfoList *this)
{
  *(_QWORD *)this = &ATL::CComObject<CConnectionInfoList>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CConnectionInfoList::~CConnectionInfoList(this);
}
