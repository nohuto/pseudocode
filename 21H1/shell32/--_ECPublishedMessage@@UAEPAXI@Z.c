/*
 * XREFs of ??_ECPublishedMessage@@UAEPAXI@Z @ 0x69C4C068
 * Callers:
 *     ??_ECPublishedMessage@@W3AEPAXI@Z @ 0x699B29E0 (--_ECPublishedMessage@@W3AEPAXI@Z.c)
 *     ?Release@CPublishedMessage@@UAGKXZ @ 0x69C4E0F0 (-Release@CPublishedMessage@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QAEHXZ @ 0x69AE17C3 (-Destroy@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QAEHXZ.c)
 *     ??1CPublishBase@@MAE@XZ @ 0x69C4BD90 (--1CPublishBase@@MAE@XZ.c)
 */

CPublishedMessage *__thiscall CPublishedMessage::`vector deleting destructor'(CPublishedMessage *this, char a2)
{
  HDPA *v3; // ecx

  v3 = (HDPA *)((char *)this + 28);
  if ( *v3 )
    CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Destroy(v3);
  CPublishBase::~CPublishBase((CPublishedMessage *)((char *)this + 4));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
