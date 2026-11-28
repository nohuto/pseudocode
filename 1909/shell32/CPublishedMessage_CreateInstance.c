/*
 * XREFs of CPublishedMessage_CreateInstance @ 0x18046E718
 * Callers:
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18035DFA0 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x1803625B8 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x180469870 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x180469F60 (-Release@CPublishedMessage@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedMessage_CreateInstance(unsigned __int16 *a1, IID *riid, void **ppv)
{
  int v6; // edi
  HDPA *v7; // rax
  HDPA *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (HDPA *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 12) = 1;
    *v7 = (HDPA)&CPublishedMessage::`vftable';
    v7[1] = (HDPA)&CPublishedMessage::`vftable'{for `IPropertyStoreFactory'};
    v7[2] = (HDPA)&CPublishedMessage::`vftable'{for `IPersistStream'};
    v7[3] = (HDPA)&CPublishedMessage::`vftable'{for `IPublishedDataPrivate'};
    v7[7] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = CPublishedMessage::Initialize(v8 + 1, a1);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &`CPublishedMessage::QueryInterface'::`2'::qit, riid, ppv);
    CPublishedMessage::Release((CPublishedMessage *)v8);
  }
  return (unsigned int)v6;
}
