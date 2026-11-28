/*
 * XREFs of ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x180197D20
 * Callers:
 *     ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z @ 0x1804A4F70 (-Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z.c)
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x1804A7D9C (-LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

char *__fastcall ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(
        ATL::CComTypeInfoHolder::stringdispid *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    16LL,
    *((_QWORD *)this - 1),
    (void (__fastcall *)(char *))ATL::CComTypeInfoHolder::stringdispid::~stringdispid);
  CZeroInitNew::operator delete(v1);
  return v1;
}
