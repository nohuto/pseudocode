/*
 * XREFs of ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1804A4BE0
 * Callers:
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1804A5080 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CDeskHtmlProp@@EEAA@XZ @ 0x1804A4B5C (--1CDeskHtmlProp@@EEAA@XZ.c)
 */

CDeskHtmlProp *__fastcall CDeskHtmlProp::`scalar deleting destructor'(CDeskHtmlProp *this, char a2)
{
  CDeskHtmlProp::~CDeskHtmlProp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
