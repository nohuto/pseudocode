/*
 * XREFs of ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180397CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18009EF5C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801D8E30 (WPP_SF_Sd.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x180391610 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18039359C (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 */

void __fastcall _RegPublishValue(
        struct _GUID *a1,
        HKEY a2,
        const unsigned __int16 *a3,
        struct IPublicationServicesPublisher *a4)
{
  wchar_t *v8; // rdi
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct IObjectCollection *v10; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 )
  {
    if ( *a3 )
    {
      v8 = wcschr(a3, 0x5Fu);
      if ( v8 )
      {
        if ( (int)SHRegAllocData(a2, 0LL, a3, 2u, &pv) < 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x77u,
              (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              v8);
          }
        }
        else
        {
          if ( (int)GetObjectCollectionFromMessagePayload(a1, 0LL, (unsigned __int16 *)pv, &v10) < 0 )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x76u,
                (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                v8);
            }
          }
          else
          {
            PublishToAllPublishers(a4, a1, v10, v8);
            ((void (__fastcall *)(struct IObjectCollection *))v10->lpVtbl->Release)(v10);
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
}
