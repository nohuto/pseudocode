/*
 * XREFs of ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x180395550
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180396A98 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801D8C28 (WPP_SF_Dd.c)
 *     WPP_SF_Sd @ 0x1801D8E30 (WPP_SF_Sd.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x1803958C0 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     WPP_SF__guid_d @ 0x180399674 (WPP_SF__guid_d.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x180557F00 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x180563494 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z @ 0x180563588 (-CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::_EnumerateHomegroupSids(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // eax
  CWSDPublisher *v8; // rcx
  int HomegroupID; // ebx
  CSimpleEnumString *v10; // rsi
  unsigned int v11; // ebp
  int HomeGroupSID; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  Instance = CSimpleEnumString_CreateInstance(0, (struct CSimpleEnumString **)&pv);
  HomegroupID = Instance;
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x20u,
        (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        Instance);
    }
  }
  else
  {
    v10 = (CSimpleEnumString *)pv;
    v11 = 0;
    do
    {
      if ( v11 >= a3 )
        break;
      HomegroupID = CWSDPublisher::_GetHomegroupID(v8, a2, v11, &v15);
      if ( HomegroupID < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x1Fu,
            (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            v11);
        }
      }
      else
      {
        HomeGroupSID = GetHomeGroupSID(&v15, (unsigned __int16 **)&pv);
        HomegroupID = HomeGroupSID;
        if ( HomeGroupSID < 0 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF__guid_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              30LL,
              &WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              &v15,
              HomeGroupSID);
          }
        }
        else
        {
          HomegroupID = CSimpleEnumString::AddString(v10, (const unsigned __int16 *)pv);
          if ( HomegroupID < 0
            && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x1Du,
              (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              (const wchar_t *)pv);
          }
          CoTaskMemFree(pv);
        }
      }
      ++v11;
    }
    while ( HomegroupID >= 0 );
    if ( HomegroupID >= 0 )
      HomegroupID = (**(__int64 (__fastcall ***)(CSimpleEnumString *, GUID *, void **))v10)(
                      v10,
                      &GUID_00000101_0000_0000_c000_000000000046,
                      a5);
    (*(void (__fastcall **)(CSimpleEnumString *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)HomegroupID;
}
