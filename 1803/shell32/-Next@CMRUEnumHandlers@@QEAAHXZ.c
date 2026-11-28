/*
 * XREFs of ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1800D6DAC
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180040A74 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18020EC80 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x1800D6E90 (EnumMRUListW.c)
 */

_BOOL8 __fastcall CMRUEnumHandlers::Next(CMRUEnumHandlers *this)
{
  __int64 v1; // rdx

  v1 = *((unsigned int *)this + 2);
  *((_DWORD *)this + 2) = v1 + 1;
  return (unsigned int)EnumMRUListW(*(_QWORD *)this, v1, (char *)this + 12, 260LL) != -1;
}
