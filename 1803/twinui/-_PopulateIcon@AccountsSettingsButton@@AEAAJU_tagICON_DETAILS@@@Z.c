/*
 * XREFs of ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1802FE65C
 * Callers:
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802FE380 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1802FE794 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803AC468 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_PopulateIcon(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 result; // rax
  HICON *v7; // rcx
  _QWORD *v8; // rax
  struct DirectUI::Value *Graphic; // rbp
  _QWORD *v10; // rax
  HICON *v11; // rcx
  struct DirectUI::Value *v12; // rbp
  _QWORD *v13; // rax

  if ( *(_QWORD *)a2 && **(_QWORD **)a2 )
  {
    *(_DWORD *)(a1 + 464) = 0;
    v4 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
    if ( Descendent )
    {
      result = DUI_SetElementIcon(Descendent, **(_QWORD **)a2);
      **(_QWORD **)a2 = 0LL;
      return result;
    }
    return 2147942414LL;
  }
  v7 = *(HICON **)(a2 + 16);
  if ( !v7 )
    return 2147942487LL;
  v8 = *(_QWORD **)(a2 + 8);
  if ( !v8 || !*v7 || !*v8 )
    return 2147942487LL;
  *(_DWORD *)(a1 + 464) = 1;
  Graphic = DirectUI::Value::CreateGraphic(*v7, 0, 0, 0);
  if ( !Graphic )
    return 2147942414LL;
  CValuePtr::Release((DirectUI::Value **)(a1 + 456));
  v10 = *(_QWORD **)(a2 + 16);
  v11 = *(HICON **)(a2 + 8);
  *(_QWORD *)(a1 + 456) = Graphic;
  *v10 = 0LL;
  v12 = DirectUI::Value::CreateGraphic(*v11, 0, 0, 0);
  if ( !v12 )
    return 2147942414LL;
  CValuePtr::Release((DirectUI::Value **)(a1 + 448));
  v13 = *(_QWORD **)(a2 + 8);
  *(_QWORD *)(a1 + 448) = v12;
  *v13 = 0LL;
  return AccountsSettingsButton::_UpdateIcon((AccountsSettingsButton *)a1);
}
