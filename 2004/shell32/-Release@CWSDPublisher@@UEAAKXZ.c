/*
 * XREFs of ?Release@CWSDPublisher@@UEAAKXZ @ 0x180393A80
 * Callers:
 *     ?Release@CWSDPublisher@@W7EAAKXZ @ 0x180132740 (-Release@CWSDPublisher@@W7EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBA@EAAKXZ @ 0x180132750 (-Release@CWSDPublisher@@WBA@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBI@EAAKXZ @ 0x180132760 (-Release@CWSDPublisher@@WBI@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WCA@EAAKXZ @ 0x180132770 (-Release@CWSDPublisher@@WCA@EAAKXZ.c)
 *     CWSDPublisher_CreateInstance @ 0x1803991C0 (CWSDPublisher_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWSDPublisher@@AEAA@XZ @ 0x18038F204 (--1CWSDPublisher@@AEAA@XZ.c)
 */

__int64 __fastcall CWSDPublisher::Release(CWSDPublisher *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CWSDPublisher::~CWSDPublisher(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x480);
  }
  return v2;
}
