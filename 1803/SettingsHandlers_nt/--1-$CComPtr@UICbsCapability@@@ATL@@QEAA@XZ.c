/*
 * XREFs of ??1?$CComPtr@UICbsCapability@@@ATL@@QEAA@XZ @ 0x180076A2C
 * Callers:
 *     _CDataDeployment::AddUUPUpdate_::_1_::dtor$0 @ 0x1800745B3 (_CDataDeployment--AddUUPUpdate_--_1_--dtor$0.c)
 *     _CDataDeployment::AddUUPUpdate_::_1_::dtor$1 @ 0x1800745BF (_CDataDeployment--AddUUPUpdate_--_1_--dtor$1.c)
 *     _CDataDeployment::AddUUPUpdate_::_1_::dtor$2 @ 0x1800745CB (_CDataDeployment--AddUUPUpdate_--_1_--dtor$2.c)
 *     _WUUtil::CreateUUPSearchCriteria_::_1_::dtor$0 @ 0x1800769D8 (_WUUtil--CreateUUPSearchCriteria_--_1_--dtor$0.c)
 *     _WUUtil::CreateUUPSearchCriteria_::_1_::dtor$1 @ 0x1800769E4 (_WUUtil--CreateUUPSearchCriteria_--_1_--dtor$1.c)
 *     _WUUtil::CreateUUPSearchCriteria_::_1_::dtor$2 @ 0x1800769F0 (_WUUtil--CreateUUPSearchCriteria_--_1_--dtor$2.c)
 *     _CUpdateSearcher::StartUUPSearch_::_1_::dtor$0 @ 0x180076DD2 (_CUpdateSearcher--StartUUPSearch_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComPtr<ICbsCapability>::~CComPtr<ICbsCapability>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
