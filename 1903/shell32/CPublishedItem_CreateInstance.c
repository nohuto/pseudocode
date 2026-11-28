/*
 * XREFs of CPublishedItem_CreateInstance @ 0x18046EC58
 * Callers:
 *     ?_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x180361F18 (-_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAP.c)
 *     ?_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x1803620BC (-_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 *     ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x18046E110 (-s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 *     ?s_CreateItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x18046E370 (-s_CreateItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x180469E50 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x18046A560 (-Release@CPublishedItem@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedItem_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rax
  char *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x60);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *(_QWORD *)v6 = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
    *((_QWORD *)v6 + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
    *((_QWORD *)v6 + 2) = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v6 + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
    *((_QWORD *)v6 + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
    *((_QWORD *)v6 + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
    *((_DWORD *)v6 + 16) = 1;
    *((_QWORD *)v6 + 11) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CPublishedItem::Initialize((CPublishedItem *)(v7 + 16), a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &`CPublishedItem::QueryInterface'::`2'::qit, &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce, a3);
    CPublishedItem::Release((CPublishedItem *)v7);
  }
  return (unsigned int)v5;
}
