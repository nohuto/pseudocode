/*
 * XREFs of CPublishedUsersFilesDescription_CreateInstance @ 0x18046EE20
 * Callers:
 *     ?_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803622B8 (-_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@.c)
 *     ?s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x18046E7E0 (-s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x180469EE0 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x18046A5C0 (-Release@CPublishedUsersFilesDescription@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  HDPA *v6; // rax
  HDPA *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (HDPA *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 14) = 1;
    *v6 = (HDPA)&CPublishedUsersFilesDescription::`vftable'{for `IUsersFilesDescription'};
    v6[1] = (HDPA)&CPublishedUsersFilesDescription::`vftable'{for `IResolvableObject'};
    v6[2] = (HDPA)&CPublishedUsersFilesDescription::`vftable'{for `IPropertyStoreFactory'};
    v6[3] = (HDPA)&CPublishedUsersFilesDescription::`vftable'{for `IPersistStream'};
    v6[4] = (HDPA)&CPublishedUsersFilesDescription::`vftable'{for `IPublishedDataPrivate'};
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CPublishedUsersFilesDescription::Initialize(v7 + 2, a1);
    if ( v5 >= 0 )
      v5 = QISearch(
             v7,
             &`CPublishedUsersFilesDescription::QueryInterface'::`2'::qit,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             a3);
    CPublishedUsersFilesDescription::Release((CPublishedUsersFilesDescription *)v7);
  }
  return (unsigned int)v5;
}
