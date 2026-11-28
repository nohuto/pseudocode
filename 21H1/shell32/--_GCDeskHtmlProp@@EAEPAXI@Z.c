/*
 * XREFs of ??_GCDeskHtmlProp@@EAEPAXI@Z @ 0x69C7C940
 * Callers:
 *     ?Release@CDeskHtmlProp@@UAGKXZ @ 0x69C7CD40 (-Release@CDeskHtmlProp@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDeskHtmlProp@@EAE@XZ @ 0x69C7C8AD (--1CDeskHtmlProp@@EAE@XZ.c)
 */

CDeskHtmlProp *__thiscall CDeskHtmlProp::`scalar deleting destructor'(CDeskHtmlProp *this, char a2)
{
  CDeskHtmlProp::~CDeskHtmlProp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
