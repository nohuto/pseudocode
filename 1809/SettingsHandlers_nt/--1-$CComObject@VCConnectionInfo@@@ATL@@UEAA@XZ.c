/*
 * XREFs of ??1?$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ @ 0x180235934
 * Callers:
 *     ??_G?$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z @ 0x180235AA0 (--_G-$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComObject<CConnectionInfo>::~CComObject<CConnectionInfo>(CConnectionInfo *this)
{
  *(_QWORD *)this = &ATL::CComObject<CConnectionInfo>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CConnectionInfo::~CConnectionInfo(this);
}
