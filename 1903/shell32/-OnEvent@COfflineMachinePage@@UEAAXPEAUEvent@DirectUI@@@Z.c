/*
 * XREFs of ?OnEvent@COfflineMachinePage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803FE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802F6AD0 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_RemoveComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803FEB94 (-_RemoveComputer@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_WakeComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803FEF34 (-_WakeComputer@COfflineMachinePage@@AEAAXXZ.c)
 */

void __fastcall COfflineMachinePage::OnEvent(COfflineMachinePage *this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // si
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) != 1 )
    goto LABEL_8;
  v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( !operator==(&v5, (_QWORD *)a2 + 1) )
    goto LABEL_8;
  ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  if ( (unsigned __int16)StrToID(L"WakeMachineButton") == ID )
  {
    COfflineMachinePage::_WakeComputer(this);
  }
  else
  {
    if ( (unsigned __int16)StrToID(L"removepcLink") != ID )
      goto LABEL_8;
    COfflineMachinePage::_RemoveComputer(this);
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_8:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
