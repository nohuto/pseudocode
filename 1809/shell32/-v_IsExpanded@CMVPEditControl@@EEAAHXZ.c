/*
 * XREFs of ?v_IsExpanded@CMVPEditControl@@EEAAHXZ @ 0x1800D3D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::v_IsExpanded(CMVPEditControl *this)
{
  return (*((unsigned __int8 *)this + 705) >> 1) & 1;
}
