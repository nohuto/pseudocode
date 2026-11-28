/*
 * XREFs of CInfoBarManager_CreateInstance @ 0x18033FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CInfoBarManager@@UEAAKXZ @ 0x18033FA90 (-Release@CInfoBarManager@@UEAAKXZ.c)
 */

__int64 __fastcall CInfoBarManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CInfoBarManager::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &`CInfoBarManager::QueryInterface'::`2'::qit, a2, a3);
    CInfoBarManager::Release((CInfoBarManager *)v6);
  }
  return v5;
}
