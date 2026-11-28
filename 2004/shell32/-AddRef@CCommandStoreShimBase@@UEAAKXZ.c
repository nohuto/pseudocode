/*
 * XREFs of ?AddRef@CCommandStoreShimBase@@UEAAKXZ @ 0x1800DB240
 * Callers:
 *     ?AddRef@CSendToMenu@@WBA@EAAKXZ @ 0x18012DED0 (-AddRef@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x18012E0C0 (-AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x1801310E0 (-AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WCA@EAAKXZ @ 0x1801310F0 (-AddRef@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CDeskHtmlProp@@WCI@EAAKXZ @ 0x180131100 (-AddRef@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WDA@EAAKXZ @ 0x180131110 (-AddRef@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x1801338B0 (-AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::AddRef(CCommandStoreShimBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
