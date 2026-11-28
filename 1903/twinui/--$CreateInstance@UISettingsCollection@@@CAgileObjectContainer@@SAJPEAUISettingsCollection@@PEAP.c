/*
 * XREFs of ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x180455FA0
 * Callers:
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x180456344 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800899BC (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18008A7AC (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::CreateInstance<ISettingsCollection>(
        ISettingsCollection *pInterface,
        CAgileObjectContainer **ppContainer)
{
  int CurrentApartmentId; // edi
  CAgileObjectContainer *v5; // rax
  CAgileObjectContainer *v6; // rax
  CAgileObjectContainer *v7; // rbx
  AgileReferenceOptions v8; // edx
  unsigned int dwApartmentId; // [rsp+38h] [rbp+10h] BYREF

  *ppContainer = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&dwApartmentId);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(0x28uLL, &std::nothrow);
    if ( v5 )
    {
      CAgileObjectContainer::CAgileObjectContainer(v5, pInterface, dwApartmentId);
      v7 = v6;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             pInterface,
                             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                             &v7->_cookie);
      if ( CurrentApartmentId >= 0 )
      {
        CurrentApartmentId = AgileGitPtr::Initialize(
                               &v7->_gitPtr,
                               v8,
                               &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                               pInterface);
        if ( CurrentApartmentId >= 0 )
        {
          *ppContainer = v7;
          _InterlockedIncrement(&v7->_cRef);
        }
      }
      CAgileObjectContainer::Release(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CurrentApartmentId;
}
