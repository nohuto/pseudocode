/*
 * XREFs of ?OnInput@DevicesUI@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B3780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DevicesUI::OnInput(DeviceHierarchy *this, DirectUI::InputEvent *pInput)
{
  __int64 v4; // r8
  DirectUI::Element *v5; // rax

  if ( *(_QWORD *)&pInput->nDevice == 1LL && (unsigned __int16)(LOWORD(pInput[1].peTarget) - 35) <= 1u )
  {
    v4 = 3LL;
    if ( LOWORD(pInput[1].peTarget) != 36 )
      v4 = 1LL;
    v5 = this->GetAdjacent(this, this, v4, 0LL, 1);
    if ( v5 )
    {
      v5->SetKeyFocus(v5);
      pInput->fHandled = 1;
    }
  }
  if ( !pInput->fHandled )
    DirectUI::Element::OnInput(this, pInput);
}
