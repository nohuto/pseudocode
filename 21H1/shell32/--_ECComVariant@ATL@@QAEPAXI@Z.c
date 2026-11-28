/*
 * XREFs of ??_ECComVariant@ATL@@QAEPAXI@Z @ 0x69CACF50
 * Callers:
 *     ??1?$CAutoArrayMemPtr@VCComVariant@ATL@@@@QAE@XZ @ 0x69CACF3E (--1-$CAutoArrayMemPtr@VCComVariant@ATL@@@@QAE@XZ.c)
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection@@@Z @ 0x69CAD8D7 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall ATL::CComVariant::`vector deleting destructor'(ATL::CComVariant *this, unsigned int a2)
{
  char *v2; // esi

  v2 = (char *)this - 4;
  `eh vector destructor iterator'(
    (char *)this,
    0x10u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))ATL::CComVariant::~CComVariant);
  operator delete[](v2);
  return v2;
}
