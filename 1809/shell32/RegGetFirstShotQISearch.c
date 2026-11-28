/*
 * XREFs of RegGetFirstShotQISearch @ 0x1800075AC
 * Callers:
 *     ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007580 (-v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_InternalQueryInterface@CCommonPlaceFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C07A0 (-v_InternalQueryInterface@CCommonPlaceFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030D0C0 (-v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_InternalQueryInterface@CNetFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803888E0 (-v_InternalQueryInterface@CNetFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RegGetFirstShotQISearch(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        void *a2,
        const QITAB *a3,
        const IID *a4,
        void **ppv)
{
  HRESULT v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v9 = (**a1)(a1, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, const IID *, void **))(*(_QWORD *)v11 + 32LL))(v11, a4, ppv);
      if ( v9 == -2147467262 )
      {
        v9 = QISearch(a2, a3, a4, ppv);
        if ( v9 == -2147467262 )
          v9 = (**a1)(a1, (GUID *)a4, (__int64 *)ppv);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  else
  {
    return (unsigned int)QISearch(a2, a3, a4, ppv);
  }
  return (unsigned int)v9;
}
