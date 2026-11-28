/*
 * XREFs of ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180358DC8
 * Callers:
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x180359124 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x18035CFAC (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18035E874 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 */

__int64 __fastcall GetUsersFilesDescription(
        LPCWCH lpString2,
        LPCWCH a2,
        struct IObjectCollection *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH v12; // [rsp+48h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF

  v9 = -2147467259;
  *a5 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(a3, &v14) >= 0 && v14 )
  {
    if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a3->lpVtbl->GetAt)(
           a3,
           0LL,
           &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           &v11) < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x9Au,
          (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
          -2147467259);
      }
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPCWCH *, _QWORD, LPCWCH *))(*(_QWORD *)v11 + 24LL))(
             v11,
             0LL,
             0LL,
             &v12,
             0LL,
             &lpString1) < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x99u,
            (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
            -2147467259);
        }
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2
          && (!a2 || CompareStringOrdinal(v12, -1, a2, -1, 1) == 2) )
        {
          v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v11)(v11, a4, a5);
        }
        CoTaskMemFree((LPVOID)v12);
        CoTaskMemFree((LPVOID)lpString1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v9;
}
