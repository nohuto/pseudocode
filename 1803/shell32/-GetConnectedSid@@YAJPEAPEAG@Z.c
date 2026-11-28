/*
 * XREFs of ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1802AB940
 * Callers:
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1802AE934 (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?GetCurrentUserDisplayName@@YAJPEAPEAG@Z @ 0x1802F616C (-GetCurrentUserDisplayName@@YAJPEAPEAG@Z.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1802F7E8C (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804BB90C (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1802AE588 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 */

__int64 __fastcall GetConnectedSid(unsigned __int16 **a1)
{
  unsigned int ConnectedSids; // ebx
  HLOCAL *v3; // rdi
  HLOCAL *v4; // rsi
  __int64 v5; // rbp
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  ConnectedSids = _GetConnectedSids(IDENTITIES_ME_ONLY, (unsigned __int16 ***)&pv, &v7);
  if ( ConnectedSids )
  {
    if ( ConnectedSids == 1 )
      return (unsigned int)-2147023728;
  }
  else
  {
    v3 = (HLOCAL *)pv;
    *a1 = *(unsigned __int16 **)pv;
    if ( v7 > 1 )
    {
      v4 = v3 + 1;
      v5 = v7 - 1;
      do
      {
        LocalFree(*v4++);
        --v5;
      }
      while ( v5 );
    }
    CoTaskMemFree(v3);
  }
  return ConnectedSids;
}
