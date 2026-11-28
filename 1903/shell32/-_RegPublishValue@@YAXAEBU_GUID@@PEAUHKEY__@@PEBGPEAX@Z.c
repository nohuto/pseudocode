/*
 * XREFs of ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180364D80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18008F9F8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801BA938 (WPP_SF_Sd.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18035E790 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803606DC (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 */

void __fastcall _RegPublishValue(
        struct _GUID *a1,
        HKEY a2,
        const unsigned __int16 *a3,
        struct IPublicationServicesPublisher *a4)
{
  wchar_t *v8; // rbx
  wchar_t *v9; // rbx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct IObjectCollection *v11; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 )
  {
    if ( *a3 )
    {
      v8 = wcschr(a3, 0x5Fu);
      if ( v8 )
      {
        v9 = v8 + 1;
        if ( (int)SHRegAllocData(a2, 0LL, a3, 2u, &pv) < 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x77u,
              (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
              v9);
          }
        }
        else
        {
          if ( (int)GetObjectCollectionFromMessagePayload(a1, 0LL, (unsigned __int16 *)pv, &v11) < 0 )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x76u,
                (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
                v9);
            }
          }
          else
          {
            PublishToAllPublishers(a4, a1, v11, v9);
            ((void (__fastcall *)(struct IObjectCollection *))v11->lpVtbl->Release)(v11);
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
}
