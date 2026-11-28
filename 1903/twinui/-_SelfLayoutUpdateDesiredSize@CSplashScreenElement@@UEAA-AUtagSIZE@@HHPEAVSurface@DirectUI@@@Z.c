/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CSplashScreenElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803E3850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

tagSIZE __fastcall CSplashScreenElement::_SelfLayoutUpdateDesiredSize(
        CSplashScreenElement *this,
        _DWORD *cxConstraint,
        int cyConstraint,
        DirectUI::Surface *psrf)
{
  unsigned int v5; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  tagSIZE result; // rax
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v5 = (unsigned int)psrf;
  v8 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  if ( Descendent )
    DirectUI::Element::_UpdateDesiredSize(Descendent, (unsigned int)&v11, cyConstraint, (struct DirectUI::Surface *)v5);
  result = (tagSIZE)cxConstraint;
  *cxConstraint = cyConstraint;
  cxConstraint[1] = v5;
  return result;
}
