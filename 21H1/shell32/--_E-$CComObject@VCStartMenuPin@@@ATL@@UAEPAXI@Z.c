/*
 * XREFs of ??_E?$CComObject@VCStartMenuPin@@@ATL@@UAEPAXI@Z @ 0x698F831F
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@WBI@AEPAXI@Z @ 0x699AD370 (--_E-$CComObject@VCStartMenuPin@@@ATL@@WBI@AEPAXI@Z.c)
 * Callees:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UAE@XZ @ 0x698F8343 (--1-$CComObject@VCStartMenuPin@@@ATL@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void *__thiscall ATL::CComObject<CStartMenuPin>::`vector deleting destructor'(void *lpMem, char a2)
{
  ATL::CComObject<CStartMenuPin>::~CComObject<CStartMenuPin>();
  if ( (a2 & 1) != 0 )
    operator delete(lpMem, (const struct std::nothrow_t *)0x38);
  return lpMem;
}
