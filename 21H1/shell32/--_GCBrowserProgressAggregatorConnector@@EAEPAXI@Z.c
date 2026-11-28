/*
 * XREFs of ??_GCBrowserProgressAggregatorConnector@@EAEPAXI@Z @ 0x69900CE0
 * Callers:
 *     ?Release@CBrowserProgressAggregatorConnector@@UAGKXZ @ 0x69902D70 (-Release@CBrowserProgressAggregatorConnector@@UAGKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EAE@XZ @ 0x69900D04 (--1CBrowserProgressAggregatorConnector@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CBrowserProgressAggregatorConnector *__thiscall CBrowserProgressAggregatorConnector::`scalar deleting destructor'(
        CBrowserProgressAggregatorConnector *this,
        char a2)
{
  CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3C);
  return this;
}
