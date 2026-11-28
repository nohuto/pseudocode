/*
 * XREFs of ?IsPurchaseApn@CConnectionInfo@@UEAA_NXZ @ 0x1801F6CA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 */

bool __fastcall CConnectionInfo::IsPurchaseApn(CConnectionInfo *this)
{
  __int64 v2; // rcx

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x23u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0x24u, &WPP_e00a5bdd18ff3eed4f238722f2099eb0_Traceguids);
  }
  return *((_BYTE *)this + 96);
}
