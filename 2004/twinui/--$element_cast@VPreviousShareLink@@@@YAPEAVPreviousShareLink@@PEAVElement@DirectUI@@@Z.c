/*
 * XREFs of ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x18036FB5C
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x18037149C (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180371740 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180371B10 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<PreviousShareLink>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           PreviousShareLink::s_pClassInfo) )
    {
      return a1;
    }
  }
  return v1;
}
