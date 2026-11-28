/*
 * XREFs of ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180360D00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801BA730 (WPP_SF_Dd.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803606DC (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 */

__int64 __fastcall CWSDPublisher::RepublishItems(CWSDPublisher *this, struct _GUID *a2, struct IObjectCollection *a3)
{
  HRESULT Instance; // eax
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wchar_t *v12; // rbx
  wchar_t *v13; // rax
  unsigned __int16 *v14; // rax
  int ppv; // [rsp+20h] [rbp-50h]
  struct IObjectCollection *v17; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  struct IPublicationServicesPublisher *v20; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+64h] [rbp-Ch] BYREF

  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
               (LPVOID *)&v20);
  v6 = Instance;
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x75u,
        (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
        Instance);
    }
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v21);
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x74u,
          (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
          v7);
      }
    }
    else
    {
      v8 = 0;
      do
      {
        if ( v8 >= v21 )
          break;
        v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct IObjectCollection **, int))a3->lpVtbl->GetAt)(
               a3,
               v8,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v17,
               ppv);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            ppv = v9;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x73u,
              (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
              v8);
          }
        }
        else
        {
          v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))v17->lpVtbl->GetCount)(v17, &v22);
          v6 = v10;
          if ( v22 )
          {
            v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v17->lpVtbl->GetAt)(
                   v17,
                   0LL,
                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v19);
            if ( v6 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, wchar_t **, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(
                      v19,
                      0LL,
                      0LL,
                      &Str,
                      0LL,
                      0LL);
              v6 = v11;
              if ( v11 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  ppv = v11;
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x71u,
                    (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
                    v8);
                }
              }
              else
              {
                v12 = Str;
                v13 = wcschr(Str, 0x5Fu);
                if ( v13 )
                  v14 = v13 + 1;
                else
                  v14 = v12;
                v6 = PublishToAllPublishers(v20, a2, v17, v14);
                CoTaskMemFree(Str);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            ppv = v10;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x72u,
              (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
              v8);
          }
          ((void (__fastcall *)(struct IObjectCollection *))v17->lpVtbl->Release)(v17);
        }
        ++v8;
      }
      while ( v6 >= 0 );
    }
    (*(void (__fastcall **)(struct IPublicationServicesPublisher *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v6;
}
