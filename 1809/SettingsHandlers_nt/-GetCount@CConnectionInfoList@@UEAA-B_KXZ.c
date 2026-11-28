/*
 * XREFs of ?GetCount@CConnectionInfoList@@UEAA?B_KXZ @ 0x180234C80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 */

unsigned __int64 __fastcall CConnectionInfoList::GetCount(CConnectionInfoList *this)
{
  __int64 v2; // rcx

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x13u, &WPP_6745a83a2c2a36bcc7fc9523d6e31b94_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0x14u, &WPP_6745a83a2c2a36bcc7fc9523d6e31b94_Traceguids);
  }
  return *((_QWORD *)this + 9);
}
