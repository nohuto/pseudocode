/*
 * XREFs of ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18035C458
 * Callers:
 *     ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803601B0 (-QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CUserFilesDescriptionEnum@@UEAAKXZ @ 0x180360390 (-Release@CUserFilesDescriptionEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum_CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &CUserFilesDescriptionEnum::`vftable';
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[3] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &`CUserFilesDescriptionEnum::QueryInterface'::`2'::qit, riid, ppv);
    CUserFilesDescriptionEnum::Release((CUserFilesDescriptionEnum *)v6);
  }
  return v4;
}
