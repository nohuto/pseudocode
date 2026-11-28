/*
 * XREFs of ??_E?$CComObject@VCTaskbandPin@@@ATL@@UAEPAXI@Z @ 0x6996330E
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WBI@AEPAXI@Z @ 0x699AF000 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WBI@AEPAXI@Z.c)
 * Callees:
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UAE@XZ @ 0x69963332 (--1-$CComObject@VCTaskbandPin@@@ATL@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void *__thiscall ATL::CComObject<CTaskbandPin>::`vector deleting destructor'(void *lpMem, char a2)
{
  ATL::CComObject<CTaskbandPin>::~CComObject<CTaskbandPin>();
  if ( (a2 & 1) != 0 )
    operator delete(lpMem, (const struct std::nothrow_t *)0x3C);
  return lpMem;
}
