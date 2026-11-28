/*
 * XREFs of CFilterControl_CreateInstance @ 0x1801E0BE0
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801D4824 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x1801DEFD0 (-Release@CFilterControl@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[17] = 0LL;
    *((_DWORD *)v6 + 42) = 0;
    *v6 = &CFilterControl::`vftable'{for `IFilterControl'};
    v6[1] = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
    v6[2] = &CFilterControl::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180581AC0, a2, a3);
    CFilterControl::Release((CFilterControl *)v7);
  }
  return v5;
}
