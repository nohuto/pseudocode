/*
 * XREFs of _CConnectionInfoList::AddRecord_::_1_::catch$4 @ 0x180256804
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CConnectionInfoList::AddRecord_::_1_::catch_4(__int64 a1, __int64 a2)
{
  int v2; // r9d

  v2 = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 128) = v2;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_4b6294a6ce653f1035d3ce746bcfae6f_Traceguids, v2);
  }
  return &loc_1801F5AD9;
}
