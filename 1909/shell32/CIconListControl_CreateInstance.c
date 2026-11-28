/*
 * XREFs of CIconListControl_CreateInstance @ 0x180022D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x1800157E0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022DB0 (-QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CIconListControl@@QEAA@XZ @ 0x180022E60 (--0CIconListControl@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CIconListControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CIconListControl *v6; // rax
  CIconListControl *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CIconListControl *)DirectUI::HAllocAndZero((DirectUI *)0x1A0, (unsigned __int64)a2);
  if ( v6 )
    v7 = CIconListControl::CIconListControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CIconListControl::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
