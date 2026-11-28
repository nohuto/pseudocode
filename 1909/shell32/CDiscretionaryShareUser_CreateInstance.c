/*
 * XREFs of CDiscretionaryShareUser_CreateInstance @ 0x18046E568
 * Callers:
 *     ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x180467E10 (-AddUser@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?s_CreateUser@CPublishedItem@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x18046E040 (-s_CreateUser@CPublishedItem@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x1804697B0 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x180469F00 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 */

__int64 __fastcall CDiscretionaryShareUser_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  CPublishBase *v6; // rax
  CPublishBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CPublishBase *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *(_QWORD *)v6 = &CDiscretionaryShareUser::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v6 + 1) = &CDiscretionaryShareUser::`vftable'{for `IPersistStream'};
    *((_QWORD *)v6 + 2) = &CDiscretionaryShareUser::`vftable'{for `IPublishedDataPrivate'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CPublishBase::Initialize(v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(
             v7,
             &`CDiscretionaryShareUser::QueryInterface'::`2'::qit,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             a3);
    CDiscretionaryShareUser::Release(v7);
  }
  return (unsigned int)v5;
}
