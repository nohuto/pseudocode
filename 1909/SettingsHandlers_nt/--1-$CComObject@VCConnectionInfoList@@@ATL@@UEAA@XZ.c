/*
 * XREFs of ??1?$CComObject@VCConnectionInfoList@@@ATL@@UEAA@XZ @ 0x180206E6C
 * Callers:
 *     ??_E?$CComObject@VCConnectionInfoList@@@ATL@@UEAAPEAXI@Z @ 0x180206FD0 (--_E-$CComObject@VCConnectionInfoList@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComObject<CConnectionInfoList>::~CComObject<CConnectionInfoList>(CConnectionInfoList *this)
{
  *(_QWORD *)this = &ATL::CComObject<CConnectionInfoList>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CConnectionInfoList::~CConnectionInfoList(this);
}
