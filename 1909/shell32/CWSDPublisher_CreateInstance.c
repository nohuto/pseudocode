/*
 * XREFs of CWSDPublisher_CreateInstance @ 0x180365A10
 * Callers:
 *     ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ @ 0x180335134 (-_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x18037B440 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x18035EDA4 (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?Release@CWSDPublisher@@UEAAKXZ @ 0x1803603C0 (-Release@CWSDPublisher@@UEAAKXZ.c)
 */

__int64 __fastcall CWSDPublisher_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // edi
  CWSDPublisher *v6; // rax
  CWSDPublisher *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CWSDPublisher *)operator new((DirectUI *)0x480, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *(_QWORD *)v6 = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
    *((_QWORD *)v6 + 1) = &CWSDPublisher::`vftable'{for `IObjectProvider'};
    *((_QWORD *)v6 + 2) = &CWSDPublisher::`vftable'{for `IResolvableObject'};
    *((_QWORD *)v6 + 3) = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
    *((_QWORD *)v6 + 4) = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
    *((_QWORD *)v6 + 138) = 0LL;
    *((_QWORD *)v6 + 139) = 0LL;
    *((_QWORD *)v6 + 140) = 0LL;
    *((_QWORD *)v6 + 141) = 0LL;
    *((_QWORD *)v6 + 142) = 0LL;
    *((_QWORD *)v6 + 143) = 0LL;
    *((_WORD *)v6 + 22) = 0;
    *((_WORD *)v6 + 279) = 0;
    *((_WORD *)v6 + 536) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CWSDPublisher::Initialize(v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &`CWSDPublisher::QueryInterface'::`2'::qit, a2, a3);
    CWSDPublisher::Release(v7);
  }
  else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Cu,
      (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
      -2147024882);
  }
  return (unsigned int)v5;
}
