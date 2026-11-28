/*
 * XREFs of ??_GCXmlEntity@@UEAAPEAXI@Z @ 0x1801EBB60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CXmlEntity *__fastcall CXmlEntity::`scalar deleting destructor'(CXmlEntity *this, char a2)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
