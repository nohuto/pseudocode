/*
 * XREFs of ?Release@CWSDPublisher@@UEAAKXZ @ 0x180360BB0
 * Callers:
 *     ?Release@CWSDPublisher@@W7EAAKXZ @ 0x18011F6F0 (-Release@CWSDPublisher@@W7EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBA@EAAKXZ @ 0x18011F700 (-Release@CWSDPublisher@@WBA@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBI@EAAKXZ @ 0x18011F710 (-Release@CWSDPublisher@@WBI@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WCA@EAAKXZ @ 0x18011F720 (-Release@CWSDPublisher@@WCA@EAAKXZ.c)
 *     CWSDPublisher_CreateInstance @ 0x180366200 (CWSDPublisher_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CWSDPublisher@@AEAA@XZ @ 0x18035C408 (--1CWSDPublisher@@AEAA@XZ.c)
 */

__int64 __fastcall CWSDPublisher::Release(CWSDPublisher *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CWSDPublisher::~CWSDPublisher(this);
    operator delete(this);
  }
  return v2;
}
