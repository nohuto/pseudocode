/*
 * XREFs of ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18035B1B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     IUnknown_ResolveItem @ 0x18021A89C (IUnknown_ResolveItem.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x18035C698 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x18035CA60 (-_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x18035CFAC (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x18035DA70 (-_LeaveExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x18035F7D8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 */

__int64 __fastcall CWSDPublisher::Resolve(CWSDPublisher *this, __int64 a2, int *a3)
{
  CWSDPublisher *v4; // rsi
  int UserFileDescriptionForHomegroup; // ebx
  CWSDPublisher *v6; // rcx
  unsigned int i; // edi
  struct IUsersFilesDescription *v9; // [rsp+30h] [rbp-40h] BYREF
  struct IObjectArray *v10; // [rsp+38h] [rbp-38h] BYREF
  struct IObjectCollection *v11; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch] BYREF
  struct _GUID v15; // [rsp+58h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0;
  v4 = (CWSDPublisher *)((char *)this - 16);
  UserFileDescriptionForHomegroup = CWSDPublisher::_EnterExclusive((CWSDPublisher *)((char *)this - 16));
  if ( UserFileDescriptionForHomegroup < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x81u,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        UserFileDescriptionForHomegroup);
    }
  }
  else
  {
    UserFileDescriptionForHomegroup = CoCreateInstance(
                                        &CLSID_HomeGroupCollection,
                                        0LL,
                                        1u,
                                        &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                                        &ppv);
    if ( UserFileDescriptionForHomegroup < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x80u,
          (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
          UserFileDescriptionForHomegroup);
      }
    }
    else
    {
      UserFileDescriptionForHomegroup = (*(__int64 (__fastcall **)(LPVOID, struct IObjectArray **))(*(_QWORD *)ppv + 64LL))(
                                          ppv,
                                          &v10);
      if ( UserFileDescriptionForHomegroup < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x7Fu,
            (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
            UserFileDescriptionForHomegroup);
        }
      }
      else
      {
        if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v10->lpVtbl->GetCount)(v10, &v13) >= 0 && v13 )
        {
          for ( i = 0; i < v13; ++i )
          {
            if ( (int)CWSDPublisher::_GetHomegroupID(v6, v10, i, &v15) >= 0 )
            {
              UserFileDescriptionForHomegroup = CWSDPublisher::_GetUserFileDescriptionForHomegroup(
                                                  v4,
                                                  &v15,
                                                  0,
                                                  &v9,
                                                  &v11);
              if ( UserFileDescriptionForHomegroup >= 0 )
              {
                UserFileDescriptionForHomegroup = IUnknown_ResolveItem(
                                                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v9,
                                                    a2,
                                                    &v14);
                if ( UserFileDescriptionForHomegroup >= 0 && v14 )
                  UserFileDescriptionForHomegroup = CWSDPublisher::_UpdatePublishedMessage(v4, &v15, v9, v11);
                (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v9 + 16LL))(v9);
                ((void (__fastcall *)(struct IObjectCollection *))v11->lpVtbl->Release)(v11);
              }
            }
          }
        }
        ((void (__fastcall *)(struct IObjectArray *))v10->lpVtbl->Release)(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CWSDPublisher::_LeaveExclusive(v4);
  }
  return (unsigned int)UserFileDescriptionForHomegroup;
}
