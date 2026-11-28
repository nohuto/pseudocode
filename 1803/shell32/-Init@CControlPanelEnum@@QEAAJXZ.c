/*
 * XREFs of ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800C8544
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C7D28 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1800C7DC0 (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1800C7FEC (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800C8F20 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 */

__int64 __fastcall CControlPanelEnum::Init(CControlPanelEnum *this)
{
  HDPA v2; // rax
  __int64 result; // rax

  v2 = g_pfn_DPA_Create(32);
  *((_QWORD *)this + 21) = v2;
  if ( !v2 )
    return 2147942414LL;
  if ( !(unsigned int)CPLD_GetModules((CControlPanelEnum *)((char *)this + 80)) )
    return 2147500037LL;
  result = CPLD_GetRegModules(0, (CControlPanelEnum *)((char *)this + 80));
  if ( (int)result >= 0 && (*((_DWORD *)this + 5) & 0x2000) == 0 )
    return CControlPanelEnum::_UpdateWowCache(this);
  return result;
}
