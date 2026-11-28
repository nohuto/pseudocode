/*
 * XREFs of ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x180050280
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180073024 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?Release@CZOrderManager@@UEAAKXZ @ 0x180050310 (-Release@CZOrderManager@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall ZOrderManager_Create(struct IZOrderManager **ppv, unsigned __int64 a2)
{
  _QWORD *v3; // rax
  void *v4; // rbx
  unsigned int v5; // edi

  *ppv = 0LL;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x28, a2);
  v4 = v3;
  if ( v3 )
  {
    *v3 = &CZOrderManager::`vftable';
    *((_DWORD *)v3 + 2) = 1;
    v3[2] = 0LL;
    v3[3] = 1LL;
    *((_BYTE *)v3 + 32) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(
           v4,
           &`CZOrderManager::QueryInterface'::`2'::qit,
           &GUID_5accb5af_7008_42a6_9374_90121dbace3b,
           (void **)ppv);
    CZOrderManager::Release((CZOrderManager *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
