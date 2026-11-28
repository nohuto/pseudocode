/*
 * XREFs of _CConnectionInfoList::AddRecord_::_1_::catch$2 @ 0x18020719B
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CConnectionInfoList::AddRecord_::_1_::catch_2(__int64 a1, __int64 a2)
{
  int v2; // r9d

  v2 = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 80) = v2;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_6745a83a2c2a36bcc7fc9523d6e31b94_Traceguids, v2);
  }
  return &loc_1802070F5;
}
