/*
 * XREFs of ?SetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18035B510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x18035CFAC (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x18035F7D8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 */

__int64 __fastcall CWSDPublisher::SetName(CWSDPublisher *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  CWSDPublisher *v3; // rsi
  int UserFileDescriptionForHomegroup; // ebx
  struct IUsersFilesDescription *v8; // [rsp+40h] [rbp-38h] BYREF
  struct IObjectCollection *v9; // [rsp+48h] [rbp-30h] BYREF

  v3 = (CWSDPublisher *)((char *)this - 32);
  UserFileDescriptionForHomegroup = CWSDPublisher::_GetUserFileDescriptionForHomegroup(
                                      (CWSDPublisher *)((char *)this - 32),
                                      a2,
                                      0,
                                      &v8,
                                      &v9);
  if ( UserFileDescriptionForHomegroup >= 0 )
  {
    UserFileDescriptionForHomegroup = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
                                        v8,
                                        a3,
                                        0LL,
                                        0LL,
                                        0LL,
                                        0LL);
    if ( UserFileDescriptionForHomegroup < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x7Eu,
          (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
          UserFileDescriptionForHomegroup);
      }
    }
    else
    {
      UserFileDescriptionForHomegroup = CWSDPublisher::_UpdatePublishedMessage(v3, a2, v8, v9);
    }
    (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)UserFileDescriptionForHomegroup;
}
