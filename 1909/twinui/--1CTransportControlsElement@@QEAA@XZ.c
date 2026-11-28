/*
 * XREFs of ??1CTransportControlsElement@@QEAA@XZ @ 0x18040C9B4
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1804076F8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x180411924 (--1CTransportControlsManager@@QEAA@XZ.c)
 */

void __fastcall CTransportControlsElement::~CTransportControlsElement(CTransportControlsElement *this)
{
  CTransportControlsManager *v1; // rdi
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx

  v1 = (CTransportControlsManager *)*((_QWORD *)this + 11);
  *(_QWORD *)this = &CTransportControlsElement::`vftable';
  if ( v1 )
  {
    CTransportControlsManager::~CTransportControlsManager(v1);
    operator delete(v1);
  }
  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, this);
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    DirectUI::Element::RemoveListener(v4, this);
    *((_QWORD *)this + 6) = 0LL;
  }
  v5 = (DirectUI::Element *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    DirectUI::Element::RemoveListener(v5, this);
    *((_QWORD *)this + 7) = 0LL;
  }
  v6 = (DirectUI::Element *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, this);
    *((_QWORD *)this + 8) = 0LL;
  }
}
