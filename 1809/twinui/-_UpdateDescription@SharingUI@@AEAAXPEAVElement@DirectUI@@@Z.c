/*
 * XREFs of ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803903F8
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18038EA8C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18038F570 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803EEF74 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

void __fastcall SharingUI::_UpdateDescription(SharingUI *this, struct DirectUI::Element *a2)
{
  const unsigned __int16 *v2; // r8
  __int64 v4; // rax

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 35);
  if ( !v2 )
    goto LABEL_6;
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  if ( !v4 || (int)DUI_SetElementStringProperty(a2, DirectUI::Element::ContentProp, v2, 0LL) < 0 )
  {
LABEL_6:
    DirectUI::Element::SetLayoutPos(a2, -3);
    DirectUI::Element::SetVisible(a2, 0);
  }
}
