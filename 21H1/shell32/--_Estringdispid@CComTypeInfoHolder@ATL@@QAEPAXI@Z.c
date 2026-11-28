/*
 * XREFs of ??_Estringdispid@CComTypeInfoHolder@ATL@@QAEPAXI@Z @ 0x69A1D640
 * Callers:
 *     ?Cleanup@CComTypeInfoHolder@ATL@@SGXK@Z @ 0x69C7E6F0 (-Cleanup@CComTypeInfoHolder@ATL@@SGXK@Z.c)
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QAEJPAUITypeInfo@@@Z @ 0x69C80CF2 (-LoadNameCache@CComTypeInfoHolder@ATL@@QAEJPAUITypeInfo@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(
        ATL::CComTypeInfoHolder::stringdispid *this,
        unsigned int a2)
{
  char *v2; // esi

  v2 = (char *)this - 4;
  `eh vector destructor iterator'(
    (char *)this,
    0xCu,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))ATL::CComBSTR::~CComBSTR);
  operator delete[](v2);
  return v2;
}
