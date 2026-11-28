/*
 * XREFs of ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18035EF3C
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180335F7C (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180484F24 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18035F0BC (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x180362830 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18052E170 (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetUsersFilesDescriptionForMachineAndSid(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Instance; // ebx
  LPVOID pv; // [rsp+40h] [rbp-19h] BYREF
  __int64 v11; // [rsp+48h] [rbp-11h] BYREF
  LPCWCH v12; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-1h] BYREF
  struct IPublicationServicesListener *ppv; // [rsp+60h] [rbp+7h] BYREF
  struct _GUID v15; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = GetPreferredHomeGroupId(&v15);
    if ( Instance >= 0 )
    {
      Instance = _GetCurrentOrLegacyCollection(ppv, &v15, a1, a2, 0, (unsigned __int16 **)&v12, &ppunk);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, __int64 *))ppunk->lpVtbl[1].AddRef)(
                     ppunk,
                     0LL,
                     &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                     &v11);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 56LL))(v11, &pv);
          if ( Instance >= 0 )
          {
            Instance = GetUsersFilesDescriptionFromPayload(a1, v12, (const unsigned __int16 *)pv, a3, a4);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        CoTaskMemFree((LPVOID)v12);
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
    }
    (*(void (__fastcall **)(struct IPublicationServicesListener *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
